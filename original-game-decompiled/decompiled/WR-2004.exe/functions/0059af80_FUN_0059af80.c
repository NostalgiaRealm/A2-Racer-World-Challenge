
/* ==== FUN_0059af80 @ 0059af80 ==== 
 * signature: undefined FUN_0059af80(void)
 * body: 0059af80-0059b191
 */

undefined4 * __thiscall FUN_0059af80(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *local_4;
  
  FUN_00588770();
  *param_1 = &PTR_FUN_006088e0;
  *(undefined2 *)(param_1 + 5) = 0;
  param_1[8] = &PTR_FUN_00613884;
  param_1[10] = 7;
  param_1[0xd] = 1;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  uVar2 = FUN_004799e0(0x1c);
  param_1[9] = uVar2;
  *param_1 = &PTR_FUN_0061384c;
  iVar3 = thunk_FUN_00479a60(0x40);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00592950();
  }
  *(undefined4 *)(iVar3 + 0x14) = DAT_00658a60;
  *(undefined4 *)(iVar3 + 0x18) = DAT_00658a64;
  *(undefined4 *)(iVar3 + 0x1c) = DAT_00658a68;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  if (*(int *)(iVar3 + 0x38) != 0) {
    FUN_00401960();
  }
  *(int *)(iVar3 + 0x38) = param_2;
  if ((DAT_006437cc != '\0') && (cVar1 = FUN_00592cf0(), cVar1 == '\0')) {
    param_2 = 0;
    iVar3 = param_2;
  }
  param_2 = iVar3;
  local_4 = (undefined4 *)thunk_FUN_00479a60(0x18);
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    local_4[1] = 0;
    *local_4 = &PTR_FUN_0060b5c8;
    FUN_004f72f0(param_2);
    local_4[2] = 3;
    local_4[3] = 1;
    local_4[4] = 0;
    *(undefined2 *)(local_4 + 5) = 0;
    *(undefined2 *)((int)local_4 + 0x16) = 0xffb5;
  }
  if (param_1[10] == 0) {
    FUN_005b09d0(param_1[0xd]);
  }
  FUN_00459330(0,&local_4);
  param_2 = 0;
  if ((uint)param_1[10] < 2) {
    FUN_005b09d0(param_1[0xd] + 1);
  }
  FUN_00459330(1,&param_2);
  param_2 = 0;
  if ((uint)param_1[10] < 3) {
    FUN_005b09d0(param_1[0xd] + 2);
  }
  FUN_00459330(2,&param_2);
  param_2 = 0;
  if ((uint)param_1[10] < 4) {
    FUN_005b09d0(param_1[0xd] + 3);
  }
  FUN_00459330(3,&param_2);
  param_2 = 0;
  if ((uint)param_1[10] < 5) {
    FUN_005b09d0(param_1[0xd] + 4);
  }
  FUN_00459330(4,&param_2);
  param_2 = 0;
  if ((uint)param_1[10] < 6) {
    FUN_005b09d0(param_1[0xd] + 5);
  }
  FUN_00459330(5,&param_2);
  param_2 = 0;
  FUN_004593a0(6,&param_2);
  param_1[6] = 2;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  return param_1;
}


