
/* ==== FUN_005c64f0 @ 005c64f0 ==== 
 * signature: undefined FUN_005c64f0(void)
 * body: 005c64f0-005c654f
 */

uint __thiscall FUN_005c64f0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = *(int **)(**(int **)(param_1 + 0x40) + 8);
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_10 = 0x1000;
  uVar2 = (**(code **)(*piVar1 + 0x5c))(piVar1,&local_10,param_2,param_3);
  if (uVar2 != 0) {
    *param_3 = 0;
    *param_2 = 0;
    return uVar2 & 0xffffff00;
  }
  return 1;
}


