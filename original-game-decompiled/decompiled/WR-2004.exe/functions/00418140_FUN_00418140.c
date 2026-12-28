
/* ==== FUN_00418140 @ 00418140 ==== 
 * signature: undefined FUN_00418140(void)
 * body: 00418140-0041819c
 */

void FUN_00418140(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = FUN_00479a60(0x20);
    if (iVar1 != 0) {
      iVar1 = FUN_00500050(0);
      goto LAB_00418186;
    }
  }
  else {
    if (param_1 != 1) {
      return;
    }
    iVar1 = FUN_00479a60(0x13c);
    if (iVar1 != 0) {
      iVar1 = FUN_0051cecb(1);
      goto LAB_00418186;
    }
  }
  iVar1 = 0;
LAB_00418186:
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_004fff00(iVar1);
  return;
}


