
/* ==== FUN_0042a91b @ 0042a91b ==== 
 * signature: undefined __register FUN_0042a91b(int * param_1, int * param_2)
 * body: 0042a91b-0042a91b
 */

void FUN_0042a91b(int *param_1,int *param_2)

{
  HWND pHVar1;
  HDC pHVar2;
  int *piVar3;
  HRGN hrgnClip;
  DWORD flags;
  
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    pHVar1 = (HWND)FUN_0042aafc(param_1);
    pHVar2 = GetDC(pHVar1);
  }
  else {
    flags = 0x12;
    hrgnClip = (HRGN)0x0;
    pHVar1 = (HWND)FUN_0042aafc(param_1);
    pHVar2 = GetDCEx(pHVar1,hrgnClip,flags);
  }
  if (pHVar2 == (HDC)0x0) {
    piVar3 = FUN_0040ab24((int *)&DAT_0040da68,'\x01',(undefined4 *)PTR_PTR_00449c68);
    FUN_004034b8(piVar3);
  }
  *param_2 = param_1[0x53];
  return;
}


