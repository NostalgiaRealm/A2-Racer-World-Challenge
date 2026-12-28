
/* ==== FUN_00446615 @ 00446615 ==== 
 * signature: undefined __register FUN_00446615(int param_1, int param_2)
 * body: 00446615-00446617
 */

void FUN_00446615(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *unaff_EBX;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  int *in_FS_OFFSET;
  int iStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  char *pcStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  pcStack_14 = (char *)0x4;
  do {
    pcStack_14 = pcStack_14 + -1;
  } while (pcStack_14 != (char *)0x0);
  LOCK();
  UNLOCK();
  iStack_c = 0;
  pcStack_24 = (code *)0x44663f;
  iStack_8 = param_2;
  FUN_00403e1c(param_2);
  pcStack_24 = (code *)0x446647;
  FUN_00403e1c(iStack_c);
  pcStack_28 = thunk_FUN_00403480;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  FUN_0044660c(param_1);
  iVar1 = FUN_00403c68(iStack_c);
  if (iVar1 == 0) {
    FUN_00403a80((int *)&pcStack_14,0x446768);
  }
  else {
    FUN_00403a80((int *)&pcStack_14,iStack_c);
  }
  FUN_004039e8(&iStack_10);
  iVar1 = FUN_00403c68(iStack_8);
  if (0 < iVar1) {
    iVar3 = 1;
    do {
      FUN_00403b90((int *)&stack0xffffffe8,
                   CONCAT31((int3)((uint)iStack_8 >> 8),*(undefined1 *)(iStack_8 + -1 + iVar3)));
      iVar2 = FUN_00403f54(unaff_EBX,pcStack_14);
      if (iVar2 < 1) {
        FUN_00403b90((int *)&pcStack_24,
                     CONCAT31((int3)((uint)iStack_8 >> 8),*(undefined1 *)(iStack_8 + -1 + iVar3)));
        FUN_00403c70(&iStack_10,(undefined4 *)pcStack_24);
      }
      else {
        FUN_00407cd0(iStack_10,(int *)&stack0xffffffe0);
        FUN_00407d04(unaff_EDI,(int *)&stack0xffffffe4);
        FUN_00446770(param_1,unaff_ESI);
        FUN_004039e8(&iStack_10);
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = FUN_00403c68(iStack_10);
  if (0 < iVar1) {
    FUN_00407cd0(iStack_10,&iStack_2c);
    FUN_00407d04(iStack_2c,(int *)&pcStack_28);
    FUN_00446770(param_1,(int)pcStack_28);
    FUN_004039e8(&iStack_10);
  }
  *in_FS_OFFSET = iStack_2c;
  pcStack_24 = FUN_00446759;
  pcStack_28 = (code *)0x446751;
  FUN_00403a0c(&iStack_2c,10);
  return;
}


