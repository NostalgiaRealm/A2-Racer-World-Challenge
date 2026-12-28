
/* ==== FUN_0043da6c @ 0043da6c ==== 
 * signature: undefined __register FUN_0043da6c(int param_1, undefined4 * param_2)
 * body: 0043da6c-0043db5d
 */

void FUN_0043da6c(int param_1,undefined4 *param_2)

{
  int *piVar1;
  LRESULT LVar2;
  undefined4 *extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_2c = (undefined4 *)0x0;
  pcStack_38 = thunk_FUN_00403480;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  if ((*(char *)(param_1 + 0x217) == '\x01') && ((*(byte *)(param_1 + 0x20) & 0x10) == 0)) {
    if ((*(int *)(DAT_0044a7c8 + 0x38) == 0) ||
       (pcStack_34 = (code *)&stack0xfffffffc, *(int *)(*(int *)(DAT_0044a7c8 + 0x38) + 0x23c) == 0)
       ) {
      pcStack_34 = (code *)&stack0xfffffffc;
      FUN_004052c8((undefined4 *)PTR_PTR_00449cfc,(int *)&local_2c);
      piVar1 = FUN_0040aa68((int *)&DAT_0040dac4,'\x01',local_2c);
      FUN_004034b8(piVar1);
      param_2 = extraout_EDX;
    }
    local_28 = param_2 + 0x13;
    local_24 = *param_2;
    local_20 = DAT_0044a4d8;
    local_1c = param_2[3];
    local_18 = param_2[4];
    local_14 = param_2[5];
    local_10 = param_2[6];
    local_c = param_2[1];
    local_8 = param_2[8];
    LVar2 = SendMessageA(*(HWND *)(*(int *)(DAT_0044a7c8 + 0x38) + 0x23c),0x220,0,(LPARAM)&local_28)
    ;
    *(LRESULT *)(param_1 + 0x14c) = LVar2;
    *(byte *)(param_1 + 0x2cc) = *(byte *)(param_1 + 0x2cc) | 0x10;
  }
  else {
    FUN_00427e84(param_1,param_2);
    *(byte *)(param_1 + 0x2cc) = *(byte *)(param_1 + 0x2cc) & 0xef;
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_0043db65;
  pcStack_38 = (code *)0x43db5d;
  FUN_004039e8((int *)&local_2c);
  return;
}


