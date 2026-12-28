
/* ==== FUN_005d3b80 @ 005d3b80 ==== 
 * signature: undefined FUN_005d3b80(void)
 * body: 005d3b80-005d3cb1
 */

void __thiscall FUN_005d3b80(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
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
  
  if (param_2 == 0.0) {
    if (*(int **)(param_1 + 0x134) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x134) + 0x18))(1);
    }
    *(undefined4 *)(param_1 + 0x134) = 0;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x134) == 0) {
    FUN_004342b0();
    iVar2 = *(int *)(param_1 + 0x3c);
    local_64[0] = 0;
    local_64[1] = 0;
    local_64[2] = 0;
    local_64[*(int *)(iVar2 + 0x7c)] = 0xbf800000;
    local_54[0] = 0;
    local_54[1] = 0;
    local_54[2] = 0;
    local_54[*(int *)(iVar2 + 0x7c)] = 0x3f800000;
    FUN_004343d0(iVar1,local_64);
    FUN_004343d0(iVar1,local_54);
    local_40 = local_28;
    local_3c = local_14;
    local_34 = 0;
    local_30 = 1;
    local_2c = 0;
    local_38 = *(float *)(*(int *)(iVar1 + 0x98) + 0x20) * param_2;
    uVar3 = FUN_00425fc0(local_44);
    *(undefined4 *)(param_1 + 0x134) = uVar3;
    return;
  }
  FUN_00434b60(*(float *)(*(int *)(iVar1 + 0x98) + 0x20) * param_2);
  return;
}


