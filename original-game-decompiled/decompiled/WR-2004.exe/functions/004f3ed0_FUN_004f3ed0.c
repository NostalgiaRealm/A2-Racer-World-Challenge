
/* ==== FUN_004f3ed0 @ 004f3ed0 ==== 
 * signature: undefined FUN_004f3ed0(void)
 * body: 004f3ed0-004f3f97
 */

undefined4 * __fastcall FUN_004f3ed0(undefined4 *param_1)

{
  undefined4 *puVar1;
  float10 fVar2;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  param_1[2] = 0x3c23d70a;
  param_1[4] = 0x3d0efa35;
  param_1[6] = 0x3d4ccccd;
  param_1[7] = 0x40800000;
  param_1[8] = 0x3f800000;
  param_1[9] = 0x3e800000;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0;
  param_1[0xc] = 0x3f800000;
  *(undefined1 *)(param_1 + 0xd) = 1;
  *(undefined4 *)((int)param_1 + 0x35) = 0;
  *(undefined2 *)((int)param_1 + 0x39) = 0;
  *(undefined2 *)((int)param_1 + 0x3b) = 0;
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004012b0();
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0xbf800000;
    puVar1[7] = 0x3f800000;
    puVar1[8] = 0;
    puVar1[9] = 0;
    *puVar1 = &PTR_FUN_0060e49c;
  }
  param_1[0x10] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  param_1[0x11] = 0;
  *param_1 = &PTR_FUN_0060e564;
  param_1[3] = (float)param_1[2] * (float)param_1[2];
  fVar2 = (float10)fcos((float10)(float)param_1[4]);
  param_1[5] = (float)(fVar2 * fVar2);
  return param_1;
}


