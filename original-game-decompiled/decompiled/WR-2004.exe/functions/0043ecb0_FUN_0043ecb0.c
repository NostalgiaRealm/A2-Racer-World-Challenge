
/* ==== FUN_0043ecb0 @ 0043ecb0 ==== 
 * signature: undefined FUN_0043ecb0(void)
 * body: 0043ecb0-0043ed0b
 */

uint __fastcall FUN_0043ecb0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)*(ushort *)(param_1 + 2);
  uVar3 = uVar4;
  while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + uVar3 * 4);
    FUN_0043c6e0();
    iVar2 = *(int *)(iVar1 + 0x40);
    FUN_0043a230(iVar2);
    if ((*(uint *)(iVar2 + 0x54) & 0x300) == 0x100) {
      uVar4 = uVar4 - 1;
      FUN_0043e3f0(iVar1);
    }
  }
  return uVar4;
}


