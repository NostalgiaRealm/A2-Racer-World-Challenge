
/* ==== FUN_00419be4 @ 00419be4 ==== 
 * signature: int __register FUN_00419be4(int param_1)
 * body: 00419be4-00419c44
 */

int FUN_00419be4(int param_1)

{
  int iVar1;
  int local_1c;
  int local_14;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_00419d8c(param_1);
  }
  iVar1 = *(int *)(param_1 + 0x20);
  if (*(short *)(iVar1 + 0x18) == 0) {
    if (*(HENHMETAFILE *)(iVar1 + 8) == (HENHMETAFILE)0x0) {
      iVar1 = *(int *)(iVar1 + 0x20);
    }
    else {
      GetEnhMetaFileHeader(*(HENHMETAFILE *)(iVar1 + 8),100,(LPENHMETAHEADER)&stack0xffffff98);
      iVar1 = MulDiv(*(int *)(iVar1 + 0x10),local_1c,local_14 * 100);
    }
  }
  else {
    iVar1 = MulDiv(*(int *)(iVar1 + 0x10),DAT_0044a654,0x9ec);
  }
  return iVar1;
}


