
/* ==== FUN_0056bd80 @ 0056bd80 ==== 
 * signature: undefined FUN_0056bd80(void)
 * body: 0056bd80-0056bd9e
 */

void FUN_0056bd80(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00658580;
  if ((DAT_00658580 != (undefined4 *)0x0) &&
     (iVar1 = DAT_00658580[1], DAT_00658580[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*puVar2)(1);
  }
  return;
}


