
/* ==== FUN_00419e20 @ 00419e20 ==== 
 * signature: undefined __register FUN_00419e20(int param_1, int * param_2)
 * body: 00419e20-00419edf
 */

void FUN_00419e20(int param_1,int *param_2)

{
  int iVar1;
  HENHMETAFILE pHVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_84;
  code *pcStack_80;
  code *pcStack_7c;
  undefined4 local_6c [6];
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  UINT local_3c;
  BYTE *local_8;
  
  pcStack_7c = (code *)0x419e34;
  FUN_00419d8c(param_1);
  pcStack_7c = (code *)0x419e43;
  FUN_00410ca0(param_2,local_6c,100);
  if (local_44 != 0x464d4520) {
    pcStack_7c = (code *)0x419e51;
    FUN_0041790c();
  }
  pcStack_7c = (code *)0x419e59;
  local_8 = (BYTE *)FUN_004026b8(local_3c);
  iVar1 = *(int *)(param_1 + 0x20);
  pcStack_80 = thunk_FUN_00403480;
  uStack_84 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_84;
  pcStack_7c = (code *)&stack0xfffffffc;
  FUN_004027d0(local_6c,(undefined4 *)local_8,100);
  FUN_00410ca0(param_2,local_8 + 100,local_3c - 100);
  pHVar2 = SetEnhMetaFileBits(local_3c,local_8);
  *(HENHMETAFILE *)(iVar1 + 8) = pHVar2;
  if (pHVar2 == (HENHMETAFILE)0x0) {
    FUN_0041790c();
  }
  *(undefined2 *)(iVar1 + 0x18) = 0;
  *(int *)(iVar1 + 0xc) = local_4c - local_54;
  *(int *)(iVar1 + 0x10) = local_48 - local_50;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *in_FS_OFFSET = uStack_84;
  pcStack_7c = FUN_00419ee7;
  pcStack_80 = (code *)0x419edf;
  FUN_004026d0((int)local_8);
  return;
}


