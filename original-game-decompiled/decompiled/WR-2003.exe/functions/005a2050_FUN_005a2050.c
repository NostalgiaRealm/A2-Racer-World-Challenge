
/* ==== FUN_005a2050 @ 005a2050 ==== 
 * signature: undefined FUN_005a2050(void)
 * body: 005a2050-005a2253
 */

undefined4 * __thiscall FUN_005a2050(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_0058f450();
  *param_1 = &PTR_FUN_006148d8;
  *(undefined2 *)(param_1 + 5) = 0;
  param_1[8] = &PTR_FUN_0061f780;
  param_1[10] = 7;
  param_1[0xd] = 1;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  uVar2 = FUN_0047bb40(0x1c);
  param_1[9] = uVar2;
  *param_1 = &PTR_FUN_0061f748;
  iVar3 = FUN_00423d90(0x40);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005998c0();
  }
  *(undefined4 *)(iVar3 + 0x14) = DAT_006670f8;
  *(undefined4 *)(iVar3 + 0x18) = DAT_006670fc;
  *(undefined4 *)(iVar3 + 0x1c) = DAT_00667100;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  if (*(int *)(iVar3 + 0x38) != 0) {
    FUN_004019a0();
  }
  *(int *)(iVar3 + 0x38) = param_2;
  if (DAT_00651de0 != '\0') {
    cVar1 = FUN_00599c80();
    param_2 = 0;
    if (cVar1 == '\0') goto LAB_005a2108;
  }
  param_2 = iVar3;
LAB_005a2108:
  puVar4 = (undefined4 *)FUN_00423d90(0x18);
  if (puVar4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 0;
    *puVar4 = &PTR_FUN_0061757c;
    FUN_004e1fd0(param_2);
    puVar4[2] = 3;
    puVar4[3] = 1;
    puVar4[4] = 0;
    *(undefined2 *)(puVar4 + 5) = 0;
    *(undefined2 *)((int)puVar4 + 0x16) = 0xffb5;
    local_4 = puVar4;
  }
  if (param_1[10] == 0) {
    FUN_005be1e0(param_1[0xd]);
  }
  FUN_0045ba20(0,&local_4);
  param_2 = 0;
  if ((uint)param_1[10] < 2) {
    FUN_005be1e0(param_1[0xd] + 1);
  }
  FUN_0045ba20(1,&param_2);
  param_2 = 0;
  if ((uint)param_1[10] < 3) {
    FUN_005be1e0(param_1[0xd] + 2);
  }
  FUN_0045ba20(2,&param_2);
  param_2 = 0;
  if ((uint)param_1[10] < 4) {
    FUN_005be1e0(param_1[0xd] + 3);
  }
  FUN_0045ba20(3,&param_2);
  param_2 = 0;
  if ((uint)param_1[10] < 5) {
    FUN_005be1e0(param_1[0xd] + 4);
  }
  FUN_0045ba20(4,&param_2);
  param_2 = 0;
  if ((uint)param_1[10] < 6) {
    FUN_005be1e0(param_1[0xd] + 5);
  }
  FUN_0045ba20(5,&param_2);
  param_2 = 0;
  FUN_0045bad0(6,&param_2);
  param_1[6] = 2;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  return param_1;
}


