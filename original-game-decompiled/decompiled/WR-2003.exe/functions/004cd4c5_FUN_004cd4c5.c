
/* ==== FUN_004cd4c5 @ 004cd4c5 ==== 
 * signature: undefined FUN_004cd4c5(void)
 * body: 004cd4c5-004cd4cf
 */

void FUN_004cd4c5(void)

{
  uint in_EAX;
  int *piVar1;
  
  piVar1 = (int *)(in_EAX | 0xe8);
  *piVar1 = (int)(*piVar1 + (int)piVar1);
  *(char *)piVar1 = (char)*piVar1 + (char)piVar1;
  return;
}


