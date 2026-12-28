
/* ==== FUN_005bdf00 @ 005bdf00 ==== 
 * signature: undefined FUN_005bdf00(void)
 * body: 005bdf00-005bdf8d
 */

int FUN_005bdf00(int param_1)

{
  int iVar1;
  int iVar2;
  int local_c;
  
  iVar1 = FUN_0047bb40(param_1 * 0x1c);
  for (local_c = 0; local_c < param_1; local_c = local_c + 1) {
    iVar2 = iVar1 + local_c * 0x1c;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
  }
  return iVar1;
}


