
/* ==== FUN_0055b876 @ 0055b876 ==== 
 * signature: undefined FUN_0055b876(void)
 * body: 0055b876-0055b8b0
 */

int FUN_0055b876(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_0055b8b1(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)(param_1 + 0xd) & 0x40) != 0) {
    iVar1 = FUN_00567555(*(undefined4 *)(param_1 + 0x10));
    return -(uint)(iVar1 != 0);
  }
  return 0;
}


