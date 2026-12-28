
/* ==== FUN_00481f10 @ 00481f10 ==== 
 * signature: undefined FUN_00481f10(void)
 * body: 00481f10-00481f55
 */

undefined4 __thiscall FUN_00481f10(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x1b4) + 0xc) + 8);
  if (((iVar1 != 0) && ((*(byte *)(iVar1 + 0x14) & 1) != 0)) &&
     ((*(char *)(param_1 + 0x540) == '\0' || ((*(ushort *)(iVar1 + 0x14) & 0x2000) == 0)))) {
    FUN_0056ac20(param_2,iVar1);
    return 1;
  }
  return 0;
}


