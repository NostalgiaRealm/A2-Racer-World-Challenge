
/* ==== FUN_0041a46d @ 0041a46d ==== 
 * signature: undefined __register FUN_0041a46d(int param_1, int * param_2)
 * body: 0041a46d-0041a46f
 */

void FUN_0041a46d(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  UINT UVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  ushort auStack_26 [5];
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  ushort uStack_18;
  ushort uStack_12;
  HDC pHStack_10;
  UINT UStack_c;
  LPBYTE pBStack_8;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  FUN_00402a78((undefined4 *)auStack_26,0x16,0);
  iVar1 = *(int *)(param_1 + 0x20);
  auStack_26[0] = 0xcdd7;
  auStack_26[1] = 0x9ac6;
  uStack_18 = *(ushort *)(iVar1 + 0x18);
  if (uStack_18 == 0) {
    uStack_18 = 0x60;
  }
  iVar2 = MulDiv(*(int *)(iVar1 + 0xc),(uint)uStack_18,0x9ec);
  uStack_1c = (undefined2)iVar2;
  iVar2 = MulDiv(*(int *)(iVar1 + 0x10),(uint)uStack_18,0x9ec);
  uStack_1a = (undefined2)iVar2;
  uStack_12 = FUN_0041875c(auStack_26);
  pHStack_10 = GetDC((HWND)0x0);
  *in_FS_OFFSET = &stack0xffffffc4;
  UStack_c = GetWinMetaFileBits(*(HENHMETAFILE *)(iVar1 + 8),0,(LPBYTE)0x0,8,pHStack_10);
  pBStack_8 = (LPBYTE)FUN_004026b8(UStack_c);
  uVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffb8;
  UVar3 = GetWinMetaFileBits(*(HENHMETAFILE *)(iVar1 + 8),UStack_c,pBStack_8,8,pHStack_10);
  if (UVar3 < UStack_c) {
    FUN_0041796c();
  }
  FUN_00410cd8(param_2,auStack_26,0x16);
  FUN_00410cd8(param_2,pBStack_8,UStack_c);
  *in_FS_OFFSET = uVar4;
  FUN_004026d0((int)pBStack_8);
  return;
}


