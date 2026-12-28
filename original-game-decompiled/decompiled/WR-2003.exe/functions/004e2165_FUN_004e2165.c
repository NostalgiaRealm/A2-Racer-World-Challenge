
/* ==== FUN_004e2165 @ 004e2165 ==== 
 * signature: undefined FUN_004e2165(void)
 * body: 004e2165-004e216f
 */

undefined4 FUN_004e2165(void)

{
  int in_EAX;
  int unaff_ESI;
  
  *(int *)(unaff_ESI + 4) = *(int *)(unaff_ESI + 4) + 1;
  return CONCAT31((int3)((uint)(in_EAX + 1) >> 8),(char)(in_EAX + 1) + 'f');
}


