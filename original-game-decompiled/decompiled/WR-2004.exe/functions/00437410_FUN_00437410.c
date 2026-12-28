
/* ==== FUN_00437410 @ 00437410 ==== 
 * signature: undefined FUN_00437410(void)
 * body: 00437410-00437439
 */

int __thiscall FUN_00437410(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if (((byte)*param_1 & 0xc) == 4) {
    if (param_1[0x1e] != 0) {
      iVar1 = FUN_00424a50();
      return iVar1;
    }
  }
  else {
    iVar1 = param_1[0x1e];
    if ((iVar1 != 0) && (*(int *)(iVar1 + 8) == param_2)) {
      return iVar1;
    }
  }
  return 0;
}


