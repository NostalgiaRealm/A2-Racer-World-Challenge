
/* ==== FUN_00444c20 @ 00444c20 ==== 
 * signature: undefined __register FUN_00444c20(int * param_1)
 * body: 00444c20-00444cd0
 */

void FUN_00444c20(int *param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  int local_1c [4];
  undefined1 local_9;
  int *local_8;
  
  local_8 = param_1;
  if ((*(byte *)(param_1 + 8) & 0x10) != 0) {
    piVar1 = (int *)param_1[0x48];
    FUN_00416ccc((int *)piVar1[4],1);
    FUN_00416ff0((int *)piVar1[5],'\x01');
    uStackY_2c = 0x444c69;
    FUN_004173b4(piVar1,0,0,local_8[0xf],local_8[0xe]);
  }
  local_9 = (undefined1)local_8[0x4f];
  *(undefined1 *)(local_8 + 0x4f) = 1;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  piVar1 = (int *)local_8[0x48];
  FUN_00444b80(local_8,local_1c);
  FUN_004173fc(piVar1,local_1c,*(int **)(local_8[0x4a] + 4));
  *in_FS_OFFSET = uStackY_2c;
  *(undefined1 *)(local_8 + 0x4f) = local_9;
  return;
}


