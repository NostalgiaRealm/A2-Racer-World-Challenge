
/* ==== FUN_004089b4 @ 004089b4 ==== 
 * signature: undefined __register FUN_004089b4(undefined4 * param_1, undefined4 param_2, undefined4 param_3, double param_4)
 * body: 004089b4-004089f3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004089b4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,double param_4)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_c;
  int iStack_8;
  
  uVar1 = (ulonglong)ROUND(param_4 * (double)_DAT_0044915c);
  local_c = (int)uVar1;
  iStack_8 = (int)(uVar1 >> 0x20);
  if ((longlong)uVar1 < 0) {
    uVar1 = CONCAT44(-(uint)(local_c != 0) - iStack_8,-local_c);
    uVar3 = (undefined4)(uVar1 % (ulonglong)DAT_00449160);
    iVar2 = -(int)(uVar1 / DAT_00449160);
  }
  else {
    iVar2 = (int)(uVar1 / DAT_00449160);
    uVar3 = (undefined4)(uVar1 % (ulonglong)DAT_00449160);
  }
  *param_1 = uVar3;
  param_1[1] = iVar2 + 0xa955a;
  return;
}


