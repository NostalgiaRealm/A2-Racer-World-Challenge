
/* ==== FUN_004de870 @ 004de870 ==== 
 * signature: undefined FUN_004de870(void)
 * body: 004de870-004defc2
 */

undefined4 * __thiscall FUN_004de870(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  local_4 = 0;
  FUN_004012b0();
  FUN_004dfa60();
  uVar3 = param_2;
  param_1[7] = 0;
  param_1[8] = 0xbf800000;
  param_1[9] = 0;
  param_1[10] = 0xbf800000;
  param_1[0xb] = 0;
  param_1[0xc] = param_2;
  *param_1 = &PTR_FUN_00619a10;
  FUN_004e0910(param_3);
  param_1[0xd] = uVar3;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0xbf800000;
  param_1[0x11] = 0xffffffff;
  param_1[0x12] = 0xbf800000;
  param_1[0x13] = 0;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xbf800000;
  param_1[0x16] = 0xffffffff;
  param_1[0x17] = 0xbf800000;
  param_1[0x18] = 0;
  param_1[0x19] = 0xbf800000;
  param_1[0x1a] = 0xbf800000;
  *param_1 = &PTR_FUN_006199f8;
  param_3 = CONCAT31(param_3._1_3_,*(undefined1 *)(*(int *)(*(int *)(param_3 + 0xc) + 0x98) + 0x18))
  ;
  puVar1 = (undefined4 *)FUN_00423d90(0x18);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Chrome_stuff_006463d8);
    FUN_00405620();
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_00614340;
    FUN_004dcef0();
    puVar1[4] = 3;
    FUN_00478090(local_8);
    *puVar1 = &PTR_FUN_006199f0;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  param_2 = puVar1;
  FUN_004e2060(&param_2);
  FUN_004af240();
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x18);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_L_indicator_left_006463c4);
    FUN_00405620();
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_00614340;
    FUN_004dcef0();
    puVar1[4] = 3;
    FUN_00478090(local_8);
    *puVar1 = &PTR_FUN_006199f0;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  param_2 = puVar1;
  FUN_004e2060(&param_2);
  FUN_004af240();
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x18);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_L_indicator_right_006463b0);
    FUN_004012b0();
    FUN_004dcef0();
    puVar1[4] = 3;
    FUN_00478090(local_8);
    *puVar1 = &PTR_FUN_006199f0;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  param_2 = puVar1;
  FUN_004e2060(&param_2);
  FUN_004af240();
  if (!bVar4) {
    FUN_004780a0();
  }
  if ((char)param_3 == '\0') {
    puVar1 = (undefined4 *)FUN_00423d90(0x18);
    bVar4 = puVar1 == (undefined4 *)0x0;
    if (bVar4) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_00477f50(s_L_rearlights_006463a0);
      FUN_004012b0();
      FUN_004dcef0();
      puVar1[4] = 3;
      FUN_00478090(&param_2);
      *puVar1 = &PTR_FUN_006199f0;
    }
    FUN_004fbce0(puVar1);
    FUN_004e2060(&param_3);
    if (param_3 != 0) {
      FUN_00401e50();
    }
    if (!bVar4) {
      FUN_004780a0();
    }
    puVar1 = (undefined4 *)FUN_00423d90(0x18);
    bVar4 = puVar1 == (undefined4 *)0x0;
    if (bVar4) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_00477f50(s_L_headlights_00646390);
      FUN_004012b0();
      FUN_004dcef0();
      puVar1[4] = 3;
      FUN_00478090(&param_2);
      *puVar1 = &PTR_FUN_006199f0;
    }
    FUN_004fbce0(puVar1);
    FUN_004e2060(&param_3);
    if (param_3 != 0) {
      FUN_00401e50();
    }
    if (!bVar4) {
      FUN_004780a0();
    }
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x18);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_license_plates_00646380);
    FUN_004012b0();
    FUN_004dcef0();
    puVar1[4] = 3;
    FUN_00478090(&param_2);
    *puVar1 = &PTR_FUN_006199f0;
  }
  FUN_004fbce0(puVar1);
  FUN_004e2060(&param_3);
  FUN_004af240();
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x18);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Windows_00646378);
    FUN_004012b0();
    FUN_004dcef0();
    puVar1[4] = 3;
    FUN_00478090(&param_2);
    *puVar1 = &PTR_FUN_006199f0;
  }
  FUN_004fbce0(puVar1);
  FUN_004e2060(&param_3);
  FUN_004af240();
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x18);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_techy_textured_stuff_00646360);
    FUN_004012b0();
    FUN_004dcef0();
    puVar1[4] = 2;
    FUN_00478090(&param_2);
    *puVar1 = &PTR_FUN_006199f0;
  }
  FUN_004fbce0(puVar1);
  FUN_004e2060(&param_3);
  FUN_004af240();
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x18);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Wheel_left_front_0064634c);
    FUN_004012b0();
    FUN_004dcef0();
    puVar1[4] = 1;
    FUN_00478090(&param_2);
    *puVar1 = &PTR_FUN_006199f0;
  }
  FUN_004fbce0(puVar1);
  FUN_004e2060(&param_3);
  FUN_004af240();
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x18);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Wheel_left_rear_0064633c);
    FUN_004012b0();
    FUN_004dcef0();
    puVar1[4] = 1;
    FUN_00478090(&param_2);
    *puVar1 = &PTR_FUN_006199f0;
  }
  FUN_004fbce0(puVar1);
  FUN_004e2060(&param_3);
  FUN_004af240();
  if (!bVar4) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x18);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_Wheel_right_front_00646328);
    uVar3 = FUN_004defd0(1,&param_3);
  }
  FUN_004dfec0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x18);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_Wheel_right_rear_00646314);
    uVar3 = FUN_004defd0(1,&param_3);
  }
  FUN_004dfec0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x18);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_textured_stuff_00646304);
    uVar3 = FUN_004defd0(2,&param_3);
  }
  FUN_004dfec0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x18);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_Color__1_006462f8);
    uVar3 = FUN_004defd0(1,&param_3);
  }
  FUN_004dfec0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x18);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_Color__2_006462ec);
    uVar3 = FUN_004defd0(1,&param_3);
  }
  FUN_004dfec0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  return param_1;
}


