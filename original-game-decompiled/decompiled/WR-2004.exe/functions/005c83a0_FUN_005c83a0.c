
/* ==== FUN_005c83a0 @ 005c83a0 ==== 
 * signature: undefined FUN_005c83a0(void)
 * body: 005c83a0-005c84cb
 */

void __thiscall FUN_005c83a0(int param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_64 [4];
  undefined4 local_54 [4];
  undefined1 local_44 [4];
  undefined1 *local_40;
  undefined1 *local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [20];
  undefined1 local_14 [20];
  
  piVar1 = *(int **)(param_1 + 0x134);
  if (param_2 == 0.0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x18))(1);
    }
    *(undefined4 *)(param_1 + 0x134) = 0;
    return;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    FUN_00433400();
    iVar3 = *(int *)(param_1 + 0x3c);
    local_64[0] = 0;
    local_64[1] = 0;
    local_64[2] = 0;
    local_64[*(int *)(iVar3 + 0x7c)] = 0xbf800000;
    local_54[0] = 0;
    local_54[1] = 0;
    local_54[2] = 0;
    local_54[*(int *)(iVar3 + 0x7c)] = 0x3f800000;
    FUN_00433520(iVar2,local_64);
    FUN_00433520(iVar2,local_54);
    local_40 = local_28;
    local_3c = local_14;
    local_34 = 0;
    local_30 = 1;
    local_2c = 0;
    local_38 = *(float *)(*(int *)(iVar2 + 0x98) + 0x20) * param_2;
    uVar4 = FUN_00425750(local_44);
    *(undefined4 *)(param_1 + 0x134) = uVar4;
    return;
  }
  FUN_00433cc0(*(float *)(*(int *)(iVar2 + 0x98) + 0x20) * param_2);
  return;
}


