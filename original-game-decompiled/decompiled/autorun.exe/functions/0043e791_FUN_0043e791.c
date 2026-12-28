
/* ==== FUN_0043e791 @ 0043e791 ==== 
 * signature: undefined __register FUN_0043e791(int param_1, int param_2)
 * body: 0043e791-0043e82e
 */

void FUN_0043e791(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_1c = thunk_FUN_00403480;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (*(int *)(param_1 + 0x230) != 0) {
    iVar2 = 0;
    if ((*(short *)(param_2 + 6) != -1) ||
       (pcVar1 = (code *)&stack0xfffffffc, *(short *)(param_2 + 4) != 0)) {
      pcVar1 = (code *)&stack0xfffffffc;
      if ((*(byte *)(param_2 + 6) & 0x10) != 0) {
        GetSubMenu(*(HMENU *)(param_2 + 8),(uint)*(ushort *)(param_2 + 4));
        pcVar1 = pcStack_18;
      }
      pcStack_18 = pcVar1;
      iVar2 = FUN_00435f3c(*(int *)(param_1 + 0x230));
      pcVar1 = pcStack_18;
    }
    pcStack_18 = pcVar1;
    if (iVar2 == 0) {
      FUN_00442e5c(DAT_0044a7c8,(uint *)0x0);
    }
    else {
      FUN_00421e98(*(undefined4 **)(iVar2 + 0x4c),(int *)&local_8);
      FUN_00442e5c(DAT_0044a7c8,local_8);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0043e836;
  pcStack_1c = (code *)0x43e82e;
  FUN_004039e8((int *)&local_8);
  return;
}


