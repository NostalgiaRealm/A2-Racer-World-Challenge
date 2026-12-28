
/* ==== FUN_0042a8bc @ 0042a8bc ==== 
 * signature: undefined __register FUN_0042a8bc(int param_1, uint param_2)
 * body: 0042a8bc-0042a91a
 */

void FUN_0042a8bc(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 != 0) {
    if ((char)param_2 == '\0') {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(iVar1 + 0x180) + 8) + -1;
    }
    iVar3 = 0;
    if (*(int *)(iVar1 + 0x134) != 0) {
      iVar3 = *(int *)(*(int *)(iVar1 + 0x134) + 8);
    }
    FUN_0042a7e4(param_1,iVar2 + iVar3);
    return;
  }
  if (*(HWND *)(param_1 + 0x14c) != (HWND)0x0) {
    SetWindowPos(*(HWND *)(param_1 + 0x14c),
                 (HWND)(uint)*(ushort *)(&DAT_004496e0 + (param_2 & 0x7f) * 2),0,0,0,0,3);
  }
  return;
}


