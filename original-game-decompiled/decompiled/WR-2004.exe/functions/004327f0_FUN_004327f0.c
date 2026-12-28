
/* ==== FUN_004327f0 @ 004327f0 ==== 
 * signature: undefined FUN_004327f0(void)
 * body: 004327f0-0043283f
 */

void __fastcall FUN_004327f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x24);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 8);
    iVar3 = *(short *)(iVar2 + 0x18) + iVar2;
    FUN_0042eee0();
    iVar2 = iVar1;
    if ((*(uint *)(iVar3 + 0x14) & 0xc000) != 0x4000) {
      FUN_00428750(iVar3);
      FUN_004270b0(iVar3);
    }
  }
  return;
}


