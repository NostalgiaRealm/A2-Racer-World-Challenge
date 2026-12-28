
/* ==== FUN_0043cb69 @ 0043cb69 ==== 
 * signature: undefined __register FUN_0043cb69(int * param_1)
 * body: 0043cb69-0043cbe8;0043cbf0-0043cbf2
 */

void FUN_0043cb69(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int *local_8;
  
  puStack_c = &stack0xfffffffc;
  if ((char)param_1[0x8b] == '\0') {
    *(undefined1 *)(param_1 + 0x8b) = 1;
    pcStack_10 = thunk_FUN_00403480;
    uStack_14 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_14;
    local_8 = param_1;
    if ((char)param_1[0x14] != '\0') {
      if (param_1[9] == 0) {
        puStack_c = &stack0xfffffffc;
        (**(code **)(*param_1 + 0x68))(param_1,*(undefined1 *)(DAT_0044a7c8 + 0x28));
      }
      else {
        (**(code **)(*param_1 + 0x68))(param_1,*(undefined1 *)(param_1[9] + 0x4f));
      }
      (**(code **)(*local_8 + 100))(local_8,1);
    }
    *in_FS_OFFSET = uStack_14;
    *(undefined1 *)(local_8 + 0x8b) = 0;
    return;
  }
  return;
}


