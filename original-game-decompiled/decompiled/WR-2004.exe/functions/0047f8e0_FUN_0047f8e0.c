
/* ==== FUN_0047f8e0 @ 0047f8e0 ==== 
 * signature: undefined FUN_0047f8e0(void)
 * body: 0047f8e0-0047fa56
 */

void __fastcall FUN_0047f8e0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined1 local_c [4];
  undefined1 local_8 [8];
  
  *param_1 = &PTR_FUN_0060ba2c;
  FUN_00475d20(&DAT_006320c0);
  FUN_004804f0(local_8,param_1 + 0x31,local_c);
  FUN_00475e70();
  FUN_00476210(local_8);
  FUN_00475e70();
  FUN_00476b90();
  FUN_0047fa60();
  FUN_00475e70();
  FUN_00475e70();
  FUN_004ac990(1);
  FUN_0045c710();
  puVar2 = (undefined4 *)param_1[0x5a];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0x3c] = &PTR_FUN_0060bb0c;
  if (param_1[0x40] != 0) {
    FUN_00401e10();
  }
  FUN_004de6b0(1);
  puVar2 = (undefined4 *)param_1[0x3b];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = (undefined4 *)param_1[0x3a];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0x36] = &PTR_FUN_0060bb04;
  FUN_004de6b0(1);
  param_1[0x36] = &PTR_FUN_00608338;
  FUN_004874d0(local_8);
  FUN_00479a20(param_1[0x34],(uint)*(ushort *)((int)param_1 + 0xd6) << 2);
  *(undefined2 *)(param_1 + 0x35) = 0;
  *(undefined2 *)((int)param_1 + 0xd6) = 0;
  param_1[0x34] = 0;
  FUN_00475e70();
  FUN_00475e70();
  FUN_0045b770();
  return;
}


