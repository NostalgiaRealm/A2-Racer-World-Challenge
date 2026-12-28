
/* ==== FUN_0054d3a0 @ 0054d3a0 ==== 
 * signature: undefined FUN_0054d3a0(void)
 * body: 0054d3a0-0054d58e
 */

undefined4 * __thiscall FUN_0054d3a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  
  FUN_004dfc70(param_2,param_3);
  param_1[0xd] = param_2;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0xbf800000;
  *(undefined1 *)(param_1 + 0x11) = 1;
  *(undefined1 *)((int)param_1 + 0x45) = 0;
  *param_1 = &PTR_FUN_0061cc88;
  puVar1 = (undefined4 *)FUN_00423d90(0x18);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Wheel_left_front_0064634c);
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_00614340;
    puVar1[2] = 0;
    *(undefined2 *)(puVar1 + 3) = 0;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    puVar1[4] = 1;
    FUN_00478090(&param_3);
    *puVar1 = &PTR_FUN_006199f0;
  }
  FUN_004dfec0(puVar1);
  if (!bVar2) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x18);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Wheel_left_rear_0064633c);
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_00614340;
    FUN_004dcef0();
    puVar1[4] = 1;
    FUN_00478090(&param_3);
    *puVar1 = &PTR_FUN_006199f0;
  }
  FUN_004dfec0(puVar1);
  if (!bVar2) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x18);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Wheel_right_front_00646328);
    FUN_00405620();
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_00614340;
    FUN_004dcef0();
    puVar1[4] = 1;
    FUN_00478090(&param_3);
    *puVar1 = &PTR_FUN_006199f0;
  }
  FUN_004dfec0(puVar1);
  if (!bVar2) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x18);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Wheel_right_rear_00646314);
    FUN_004012b0();
    FUN_004dcef0();
    puVar1[4] = 1;
    FUN_00478090(&param_3);
    *puVar1 = &PTR_FUN_006199f0;
  }
  FUN_004dfec0(puVar1);
  if (!bVar2) {
    FUN_004780a0();
  }
  return param_1;
}


