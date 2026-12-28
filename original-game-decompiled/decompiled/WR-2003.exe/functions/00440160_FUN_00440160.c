
/* ==== FUN_00440160 @ 00440160 ==== 
 * signature: undefined FUN_00440160(void)
 * body: 00440160-004401c4
 */

uint __fastcall FUN_00440160(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (uint)*(ushort *)(param_1 + 2);
  iVar3 = uVar4 - 1;
  if (iVar3 < 0) {
    return uVar4;
  }
  do {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar3 * 4);
    FUN_0043da00();
    iVar2 = *(int *)(iVar1 + 0x40);
    FUN_0043b450(iVar2);
    if ((*(uint *)(iVar2 + 0x54) & 0x300) == 0x100) {
      uVar4 = uVar4 - 1;
      FUN_0043f7d0(iVar1);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  return uVar4;
}


