
/* ==== FUN_0056bef0 @ 0056bef0 ==== 
 * signature: undefined FUN_0056bef0(void)
 * body: 0056bef0-0056c1ec
 */

undefined4 * __fastcall FUN_0056bef0(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00566370();
  local_4 = param_1;
  if (DAT_00658cb4 == 0) {
    FUN_005b2e50(DAT_00658ac8,&local_4);
  }
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = &PTR_FUN_00612bd4;
  param_1[99] = 5;
  param_1[0x66] = 5;
  param_1[100] = 0;
  param_1[0x65] = 0;
  uVar3 = FUN_005b3080(5);
  param_1[0x62] = uVar3;
  param_1[0x67] = &PTR_FUN_00612bcc;
  param_1[0x69] = 5;
  param_1[0x6c] = 5;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  uVar3 = FUN_005b3080(5);
  param_1[0x68] = uVar3;
  param_1[0x6d] = 0;
  param_1[0x6e] = &PTR_FUN_00612bc4;
  param_1[0x70] = 6;
  param_1[0x73] = 3;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  uVar3 = FUN_005b3150(6);
  puVar1 = param_1 + 0x75;
  param_1[0x6f] = uVar3;
  local_4 = (undefined4 *)0x6;
  puVar4 = puVar1;
  do {
    *puVar4 = DAT_00658938;
    puVar4[1] = DAT_0065893c;
    puVar4[2] = DAT_00658940;
    puVar4[3] = 0;
    puVar4 = puVar4 + 4;
    local_4 = (undefined4 *)((int)local_4 + -1);
  } while (local_4 != (undefined4 *)0x0);
  param_1[0x90] = 0;
  param_1[0x8f] = 0;
  param_1[0x8e] = 0;
  param_1[0x8d] = 0;
  *param_1 = &PTR_FUN_00612b24;
  FUN_005719a0(param_1,6,0,0);
  param_1[0x5a] = 0x3f800000;
  param_1[0x5b] = 0x40000000;
  param_1[0x58] = 0x3f000000;
  param_1[0x59] = 0xbf000000;
  param_1[0x56] = 0xbf000000;
  param_1[0x57] = 0x3f000000;
  param_1[0x5e] = 0x3f800000;
  param_1[0x5f] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0x3f800000;
  uVar2 = param_1[0x71];
  local_4 = puVar1;
  if ((uint)param_1[0x70] <= uVar2) {
    FUN_005b09d0(param_1[0x73] + uVar2);
  }
  FUN_005b0ef0(uVar2,&local_4);
  uVar2 = param_1[0x71];
  local_4 = param_1 + 0x79;
  if ((uint)param_1[0x70] <= uVar2) {
    FUN_005b09d0(param_1[0x73] + uVar2);
  }
  FUN_005b0ef0(uVar2,&local_4);
  uVar2 = param_1[0x71];
  local_4 = param_1 + 0x7d;
  if ((uint)param_1[0x70] <= uVar2) {
    FUN_005b09d0(param_1[0x73] + uVar2);
  }
  FUN_005b0ef0(uVar2,&local_4);
  uVar2 = param_1[0x71];
  local_4 = param_1 + 0x81;
  if ((uint)param_1[0x70] <= uVar2) {
    FUN_005b09d0(param_1[0x73] + uVar2);
  }
  FUN_005b0ef0(uVar2,&local_4);
  uVar2 = param_1[0x71];
  local_4 = param_1 + 0x85;
  if ((uint)param_1[0x70] <= uVar2) {
    FUN_005b09d0(param_1[0x73] + uVar2);
  }
  FUN_005b0ef0(uVar2,&local_4);
  uVar2 = param_1[0x71];
  local_4 = param_1 + 0x89;
  if ((uint)param_1[0x70] <= uVar2) {
    FUN_005b09d0(param_1[0x73] + uVar2);
  }
  FUN_005b0ef0(uVar2,&local_4);
  param_1[0x74] = 6;
  FUN_0056c8b0();
  param_1[7] = param_1[0x21];
  param_1[8] = param_1[0x22];
  param_1[9] = param_1[0x23];
  param_1[0x94] = 0x3f800000;
  param_1[0x93] = 6;
  param_1[0x92] = 6;
  uVar3 = thunk_FUN_00479a60(0x18);
  param_1[0x91] = uVar3;
  param_1[0x95] = param_1;
  return param_1;
}


