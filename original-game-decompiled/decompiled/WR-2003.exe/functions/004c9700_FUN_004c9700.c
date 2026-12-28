
/* ==== FUN_004c9700 @ 004c9700 ==== 
 * signature: undefined FUN_004c9700(void)
 * body: 004c9700-004c987d
 */

void __thiscall FUN_004c9700(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined4 *local_8;
  undefined1 local_4 [4];
  
  FUN_00479ef0(s_Sounds_0064500c);
  puVar6 = local_4;
  FUN_0047a670(s_Igniting_00645000,&DAT_006633a4);
  piVar5 = (int *)FUN_0047b470(puVar6);
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  puVar4 = param_3;
  piVar5 = (int *)FUN_004b00e0(&local_8,*piVar5 + 6,1,*param_3);
  if (*piVar5 != 0) {
    piVar1 = (int *)(*piVar5 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 4) = *piVar5;
  if (local_8 != (undefined4 *)0x0) {
    iVar3 = local_8[1];
    local_8[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (local_8[1] = -1, local_8 != (undefined4 *)0x0)) {
      (**(code **)*local_8)(1);
    }
  }
  FUN_004780a0();
  puVar6 = local_4;
  FUN_0047a670(s_Streaming_00644ff4,&DAT_006633a4);
  piVar5 = (int *)FUN_0047b470(puVar6);
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  piVar5 = (int *)FUN_004b00e0(&param_3,*piVar5 + 6,1,*puVar4);
  if (*piVar5 != 0) {
    piVar1 = (int *)(*piVar5 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar4 = *(undefined4 **)(param_1 + 8);
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar4[1] = 0xffffffff, puVar4 != (undefined4 *)0x0)) {
      (**(code **)*puVar4)(1);
    }
  }
  *(int *)(param_1 + 8) = *piVar5;
  if (param_3 != (undefined4 *)0x0) {
    iVar3 = param_3[1];
    param_3[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (param_3[1] = -1, param_3 != (undefined4 *)0x0)) {
      (**(code **)*param_3)(1);
    }
  }
  FUN_004780a0();
  *(undefined1 *)(param_1 + 0xc) = 1;
  FUN_00478e90();
  return;
}


