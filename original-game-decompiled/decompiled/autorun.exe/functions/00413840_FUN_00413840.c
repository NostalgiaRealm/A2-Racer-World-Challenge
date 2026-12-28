
/* ==== FUN_00413840 @ 00413840 ==== 
 * signature: undefined __register FUN_00413840(int param_1, int param_2, undefined4 param_3)
 * body: 00413840-004138e4
 */

void FUN_00413840(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  char *local_14;
  undefined1 local_10;
  char *local_c;
  int local_8;
  
  local_c = (char *)0x0;
  uVar2 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd4;
  FUN_00403a80((int *)&local_c,param_2);
  local_8 = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    local_8 = FUN_00414044(*(int *)(param_1 + 0x1c),local_c);
  }
  if (local_8 == 0) {
    if (*(short *)(param_1 + 0x52) != 0) {
      (**(code **)(param_1 + 0x50))
                (*(undefined4 *)(param_1 + 0x54),param_1,local_c,&local_8,param_3);
    }
    if (local_8 == 0) {
      local_14 = local_c;
      local_10 = 0xb;
      uVar2 = 0;
      uVar1 = FUN_0040ab60((int)&DAT_0040d794,'\x01',(undefined4 *)PTR_PTR_00449b54,0,&local_14);
      FUN_004034b8(uVar1);
    }
  }
  *in_FS_OFFSET = uVar2;
  FUN_004039e8((int *)&local_c);
  return;
}


