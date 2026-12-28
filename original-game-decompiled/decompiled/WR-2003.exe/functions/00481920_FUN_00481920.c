
/* ==== FUN_00481920 @ 00481920 ==== 
 * signature: undefined FUN_00481920(void)
 * body: 00481920-00481aa8
 */

void __fastcall FUN_00481920(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined1 local_c [4];
  undefined4 local_8 [2];
  
  *param_1 = &PTR_FUN_00617a04;
  FUN_00477f50(&DAT_006403b4);
  FUN_00482570(local_8,param_1 + 0x31,local_c);
  FUN_004780a0();
  FUN_00478450(local_8);
  FUN_004780a0();
  FUN_00478e90();
  FUN_00481ab0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004fbdc0(1);
  FUN_0045e2a0();
  puVar2 = (undefined4 *)param_1[0x5a];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0x3c] = &PTR_FUN_00617ae4;
  if (param_1[0x40] != 0) {
    FUN_00401e50();
  }
  FUN_004fc460(1);
  puVar2 = (undefined4 *)param_1[0x3b];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = (undefined4 *)param_1[0x3a];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0x36] = &PTR_FUN_00617adc;
  FUN_004fc460(1);
  param_1[0x36] = &PTR_FUN_00614338;
  FUN_004894c0(local_8);
  local_8[0] = param_1[0x34];
  FUN_0047bb80(local_8[0],(uint)*(ushort *)((int)param_1 + 0xd6) << 2);
  *(undefined2 *)(param_1 + 0x35) = 0;
  *(undefined2 *)((int)param_1 + 0xd6) = 0;
  param_1[0x34] = 0;
  FUN_004780a0();
  FUN_004780a0();
  FUN_0045d2b0();
  return;
}


