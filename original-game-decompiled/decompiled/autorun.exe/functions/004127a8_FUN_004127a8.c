
/* ==== FUN_004127a8 @ 004127a8 ==== 
 * signature: undefined __register FUN_004127a8(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004127a8-00412898
 */

void FUN_004127a8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  code *pcStack_138;
  code *pcStack_134;
  undefined1 *puStack_130;
  int local_128;
  undefined1 local_124;
  undefined4 local_120;
  undefined1 local_11c;
  undefined4 local_118;
  undefined1 local_114;
  undefined4 local_110;
  undefined1 local_10c;
  byte local_108 [256];
  int local_8;
  
  puStack_130 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_134 = thunk_FUN_00403480;
  pcStack_138 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_138;
  FUN_004039e8(&local_8);
  uVar1 = FUN_00402ed8(*(int **)(param_4 + -4),(int)&PTR_FUN_0040e484);
  if ((char)uVar1 != '\0') {
    FUN_00403a80(&local_8,*(int *)(*(int *)(param_4 + -4) + 8));
  }
  if (local_8 == 0) {
    FUN_00402cac(**(int **)(param_4 + -4),local_108);
    FUN_00403c0c(&local_8,local_108);
  }
  local_128 = local_8;
  local_124 = 0xb;
  local_120 = *(undefined4 *)PTR_PTR_00449b7c;
  local_11c = 0xb;
  local_118 = *(undefined4 *)(param_4 + -8);
  local_114 = 0xb;
  local_110 = *(undefined4 *)(param_1 + 4);
  local_10c = 0xb;
  uVar2 = 3;
  uVar1 = FUN_0040ab60((int)&DAT_0040d794,'\x01',(undefined4 *)PTR_PTR_00449d40,3,&local_128);
  FUN_004034b8(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_138 = FUN_004128a0;
  FUN_004039e8(&local_8);
  return;
}


