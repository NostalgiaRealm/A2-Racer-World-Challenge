
/* ==== FUN_004331b0 @ 004331b0 ==== 
 * signature: undefined FUN_004331b0(void)
 * body: 004331b0-00433205
 */

void __fastcall FUN_004331b0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x20);
  while (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 8);
    piVar1 = (int *)(*(short *)(iVar3 + 0x18) + 0x28 + iVar3);
    iVar4 = *(short *)(iVar3 + 0x18) + iVar3;
    iVar3 = iVar2;
    if ((*(int *)(*(int *)(*piVar1 + 0x98) + 0x1d4) !=
         *(int *)(*(int *)(*(int *)(iVar4 + 0x44) + 0x98) + 0x1d4)) &&
       (FUN_0042fd40(), (*(uint *)(iVar4 + 0x14) & 0xc000) == 0)) {
      FUN_00428450(0,2);
    }
  }
  return;
}


