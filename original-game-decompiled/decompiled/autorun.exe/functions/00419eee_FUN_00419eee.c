
/* ==== FUN_00419eee @ 00419eee ==== 
 * signature: undefined __register FUN_00419eee(int param_1, int * param_2, int param_3)
 * body: 00419eee-00419eef
 */

void FUN_00419eee(int param_1,int *param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  HENHMETAFILE pHVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_b4;
  code *pcStack_b0;
  code *pcStack_ac;
  undefined1 auStack_9a [104];
  LONG LStack_32;
  LONG LStack_2e;
  undefined4 uStack_2a;
  int iStack_26;
  short sStack_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  ushort uStack_18;
  ushort uStack_12;
  BYTE *pBStack_10;
  UINT UStack_c;
  int *piStack_8;
  
  pcStack_ac = (code *)0x419f0b;
  UStack_c = param_3;
  piStack_8 = param_2;
  FUN_00419d8c(param_1);
  pcStack_ac = (code *)0x419f1b;
  (**(code **)(*piStack_8 + 4))(piStack_8,&iStack_26,0x16);
  if (iStack_26 == -0x65393229) {
    pcStack_ac = (code *)0x419f2c;
    uVar2 = FUN_0041875c((ushort *)&iStack_26);
    if (uVar2 == uStack_12) goto LAB_00419f37;
  }
  pcStack_ac = (code *)0x419f37;
  FUN_0041790c();
LAB_00419f37:
  UStack_c = UStack_c - 0x16;
  pcStack_ac = (code *)0x419f43;
  pBStack_10 = (BYTE *)FUN_004026b8(UStack_c);
  iVar1 = *(int *)(param_1 + 0x20);
  pcStack_b0 = thunk_FUN_00403480;
  uStack_b4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_b4;
  pcStack_ac = (code *)&stack0xfffffffc;
  (**(code **)(*piStack_8 + 4))(piStack_8,pBStack_10,UStack_c);
  *(ushort *)(*(int *)(param_1 + 0x20) + 0x18) = uStack_18;
  if (uStack_18 == 0) {
    uStack_18 = 0x60;
  }
  iVar3 = MulDiv((int)sStack_1c - (int)sStack_20,0x9ec,(uint)uStack_18);
  *(int *)(iVar1 + 0xc) = iVar3;
  iVar3 = MulDiv((int)sStack_1a - (int)sStack_1e,0x9ec,(uint)uStack_18);
  *(int *)(iVar1 + 0x10) = iVar3;
  auStack_9a._100_4_ = 8;
  LStack_32 = 0;
  LStack_2e = 0;
  uStack_2a = 0;
  pHVar4 = SetWinMetaFileBits(UStack_c,pBStack_10,(HDC)0x0,(METAFILEPICT *)(auStack_9a + 100));
  *(HENHMETAFILE *)(iVar1 + 8) = pHVar4;
  if (pHVar4 == (HENHMETAFILE)0x0) {
    FUN_0041790c();
  }
  GetEnhMetaFileHeader(*(HENHMETAFILE *)(iVar1 + 8),100,(LPENHMETAHEADER)auStack_9a);
  auStack_9a._100_4_ = 8;
  LStack_32 = auStack_9a._32_4_;
  LStack_2e = auStack_9a._36_4_;
  uStack_2a = 0;
  DeleteEnhMetaFile(*(HENHMETAFILE *)(iVar1 + 8));
  pHVar4 = SetWinMetaFileBits(UStack_c,pBStack_10,(HDC)0x0,(METAFILEPICT *)(auStack_9a + 100));
  *(HENHMETAFILE *)(iVar1 + 8) = pHVar4;
  if (pHVar4 == (HENHMETAFILE)0x0) {
    FUN_0041790c();
  }
  *(undefined1 *)(param_1 + 0x24) = 0;
  *in_FS_OFFSET = uStack_b4;
  pcStack_ac = FUN_0041a066;
  pcStack_b0 = (code *)0x41a05e;
  FUN_004026d0((int)pBStack_10);
  return;
}


