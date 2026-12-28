
/* ==== FUN_004c5a30 @ 004c5a30 ==== 
 * signature: undefined FUN_004c5a30(void)
 * body: 004c5a30-004c5b9d
 */

void __thiscall FUN_004c5a30(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined4 *local_8;
  undefined1 local_4 [4];
  
  FUN_00477bd0(s_Sounds_00636c48);
  puVar6 = local_4;
  FUN_00478330(s_Igniting_00636c3c,&DAT_00654ebc);
  piVar5 = (int *)FUN_00479110(puVar6);
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  puVar4 = param_3;
  piVar5 = (int *)FUN_004ad5a0(&local_8,*piVar5 + 6,1,*param_3);
  if (*piVar5 != 0) {
    piVar1 = (int *)(*piVar5 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 4) = *piVar5;
  if (local_8 != (undefined4 *)0x0) {
    iVar3 = local_8[1];
    local_8[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      local_8[1] = -1;
      (**(code **)*local_8)(1);
    }
  }
  FUN_00475e70();
  puVar6 = local_4;
  FUN_00478330(s_Streaming_00636c30,&DAT_00654ebc);
  piVar5 = (int *)FUN_00479110(puVar6);
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  piVar5 = (int *)FUN_004ad5a0(&param_3,*piVar5 + 6,1,*puVar4);
  if (*piVar5 != 0) {
    piVar1 = (int *)(*piVar5 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar4 = *(undefined4 **)(param_1 + 8);
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar4[1] = 0xffffffff;
      (**(code **)*puVar4)(1);
    }
  }
  *(int *)(param_1 + 8) = *piVar5;
  if (param_3 != (undefined4 *)0x0) {
    iVar3 = param_3[1];
    param_3[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      param_3[1] = -1;
      (**(code **)*param_3)(1);
    }
  }
  FUN_00475e70();
  *(undefined1 *)(param_1 + 0xc) = 1;
  FUN_00476b90();
  return;
}


