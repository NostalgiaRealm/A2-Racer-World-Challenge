
/* ==== FUN_00582780 @ 00582780 ==== 
 * signature: undefined FUN_00582780(void)
 * body: 00582780-0058285f
 */

undefined4 __thiscall FUN_00582780(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = *(undefined4 *)(param_3 + 0x10);
  local_10 = *(undefined4 *)(param_3 + 8);
  local_4 = *(undefined4 *)(param_3 + 0x14);
  uVar2 = 0;
  local_18[0] = 0;
  local_14 = 2;
  if ((*(ushort *)(param_1 + 0x14) & 0x400) == 0) {
    if (*(int *)(param_1 + 0xf0) != 0) {
      do {
        local_c = *(int *)(*(int *)(param_1 + 0xe8) + uVar2 * 4);
        if ((local_c != 0) &&
           (iVar1 = (**(code **)(**(int **)(param_4 + 0xc) + 0x88))(param_2,param_4,local_18),
           iVar1 == 1)) {
          return 1;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 0xf0));
    }
  }
  else if (((*(int *)(param_1 + 0x118) != -1) &&
           (local_c = *(int *)(*(int *)(param_1 + 0xe8) + *(int *)(param_1 + 0x118) * 4),
           local_c != 0)) &&
          (iVar1 = (**(code **)(**(int **)(param_4 + 0xc) + 0x88))(param_2,param_4,local_18),
          iVar1 == 1)) {
    return 1;
  }
  return 0;
}


