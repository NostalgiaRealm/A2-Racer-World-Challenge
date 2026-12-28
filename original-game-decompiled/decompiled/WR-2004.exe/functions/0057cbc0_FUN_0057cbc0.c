
/* ==== FUN_0057cbc0 @ 0057cbc0 ==== 
 * signature: undefined FUN_0057cbc0(void)
 * body: 0057cbc0-0057cca0
 */

undefined4 __thiscall FUN_0057cbc0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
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
  local_18[0] = 0;
  local_14 = 2;
  if ((*(ushort *)(param_1 + 0x14) & 0x400) == 0) {
    uVar2 = 0;
    if (*(int *)(param_1 + 0xf0) != 0) {
      do {
        local_c = *(int *)(*(int *)(param_1 + 0xe8) + uVar2 * 4);
        if ((local_c != 0) &&
           (cVar1 = (**(code **)(**(int **)(param_4 + 0xc) + 0x84))(param_2,param_4,local_18),
           cVar1 != '\0')) {
          return 1;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 0xf0));
    }
  }
  else if (((*(int *)(param_1 + 0x118) != -1) &&
           (local_c = *(int *)(*(int *)(param_1 + 0xe8) + *(int *)(param_1 + 0x118) * 4),
           local_c != 0)) &&
          (cVar1 = (**(code **)(**(int **)(param_4 + 0xc) + 0x84))(param_2,param_4,local_18),
          cVar1 != '\0')) {
    return 1;
  }
  return 0;
}


