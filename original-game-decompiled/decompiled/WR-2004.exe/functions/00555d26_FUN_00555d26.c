
/* ==== FUN_00555d26 @ 00555d26 ==== 
 * signature: undefined FUN_00555d26(void)
 * body: 00555d26-00555d60
 */

int FUN_00555d26(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_00555d61(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)(param_1 + 0xd) & 0x40) != 0) {
    iVar1 = FUN_00561a25(*(undefined4 *)(param_1 + 0x10));
    return -(uint)(iVar1 != 0);
  }
  return 0;
}


