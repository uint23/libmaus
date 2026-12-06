#ifndef MAUS_PLATFORM_H
#define MAUS_PLATFORM_H

/* C23+ */
#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
	#define MAUS_THREAD_LOCAL thread_local

/* C11..C17 */
#elif defined(__STDC_VERSION__) && __STDC_VERSION__ >= 201112L
	#define MAUS_THREAD_LOCAL _Thread_local

/* MSVC */
#elif defined(_MSC_VER)
	#define MAUS_THREAD_LOCAL __declspec(thread)

/* GCC/Clang */
#elif defined(__GNUC__) || defined(__clang__)
	#define MAUS_THREAD_LOCAL __thread

#else
	#define MAUS_THREAD_LOCAL
	#define MAUS_NO_THREAD_LOCAL 1
#endif

#endif /* MAUS_PLATFORM_H */

