
/* ==== FUN_00569c00 @ 00569c00 ==== 
 * signature: undefined FUN_00569c00(void)
 * body: 00569c00-00569c61
 */

float10 FUN_00569c00(void)

{
  LARGE_INTEGER local_10;
  LARGE_INTEGER local_8;
  
  if (DAT_00651c48 != '\0') {
    QueryPerformanceCounter((LARGE_INTEGER *)&DAT_006669a8);
    DAT_00651c48 = '\0';
  }
  QueryPerformanceFrequency(&local_8);
  QueryPerformanceCounter(&local_10);
  return (float10)CONCAT44((local_10.s.HighPart - DAT_006669ac) -
                           (uint)(local_10.s.LowPart < DAT_006669a8),
                           local_10.s.LowPart - DAT_006669a8) / (float10)(longlong)local_8;
}


