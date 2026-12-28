
/* ==== FUN_00446618 @ 00446618 ==== 
 * signature: undefined __register FUN_00446618(int param_1, int param_2)
 * body: 00446618-00446751
 */

void FUN_00446618(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *unaff_EBX;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  int *in_FS_OFFSET;
  int local_2c;
  code *local_28;
  code *local_24;
  char *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = (char *)0x4;
  do {
    local_14 = local_14 + -1;
  } while (local_14 != (char *)0x0);
  LOCK();
  UNLOCK();
  local_c = 0;
  local_24 = (code *)0x44663f;
  local_8 = param_2;
  FUN_00403e1c(param_2);
  local_24 = (code *)0x446647;
  FUN_00403e1c(local_c);
  local_28 = thunk_FUN_00403480;
  local_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_2c;
  local_24 = (code *)&stack0xfffffffc;
  FUN_0044660c(param_1);
  iVar1 = FUN_00403c68(local_c);
  if (iVar1 == 0) {
    FUN_00403a80((int *)&local_14,0x446768);
  }
  else {
    FUN_00403a80((int *)&local_14,local_c);
  }
  FUN_004039e8(&local_10);
  iVar1 = FUN_00403c68(local_8);
  if (0 < iVar1) {
    iVar3 = 1;
    do {
      FUN_00403b90((int *)&stack0xffffffe8,
                   CONCAT31((int3)((uint)local_8 >> 8),*(undefined1 *)(local_8 + -1 + iVar3)));
      iVar2 = FUN_00403f54(unaff_EBX,local_14);
      if (iVar2 < 1) {
        FUN_00403b90((int *)&local_24,
                     CONCAT31((int3)((uint)local_8 >> 8),*(undefined1 *)(local_8 + -1 + iVar3)));
        FUN_00403c70(&local_10,(undefined4 *)local_24);
      }
      else {
        FUN_00407cd0(local_10,(int *)&stack0xffffffe0);
        FUN_00407d04(unaff_EDI,(int *)&stack0xffffffe4);
        FUN_00446770(param_1,unaff_ESI);
        FUN_004039e8(&local_10);
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = FUN_00403c68(local_10);
  if (0 < iVar1) {
    FUN_00407cd0(local_10,&local_2c);
    FUN_00407d04(local_2c,(int *)&local_28);
    FUN_00446770(param_1,(int)local_28);
    FUN_004039e8(&local_10);
  }
  *in_FS_OFFSET = local_2c;
  local_24 = FUN_00446759;
  local_28 = (code *)0x446751;
  FUN_00403a0c(&local_2c,10);
  return;
}


