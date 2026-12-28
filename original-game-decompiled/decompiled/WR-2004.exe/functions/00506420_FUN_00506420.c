
/* ==== FUN_00506420 @ 00506420 ==== 
 * signature: undefined FUN_00506420(void)
 * body: 00506420-0050658c
 */

void __fastcall FUN_00506420(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *local_c;
  int local_8;
  int local_4;
  
  FUN_00506860();
  FUN_00506ea0();
  FUN_00507130();
  FUN_00507290();
  FUN_00507490();
  local_4 = thunk_FUN_00480530();
  local_4 = local_4 + 0x3bc;
  local_8 = -0xb8 - param_1;
  iVar3 = param_1 + 0xb8;
  do {
    FUN_0054f770(&local_c,(-0xb7 - param_1) + iVar3);
    if (local_c != (undefined4 *)0x0) {
      iVar1 = local_c[1];
      local_c[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        local_c[1] = -1;
        (**(code **)*local_c)(1);
      }
    }
    iVar1 = FUN_00503500();
    *(bool *)iVar3 = iVar1 == 1;
    iVar3 = iVar3 + 1;
  } while (local_8 + iVar3 < 0x28);
  local_8 = -0xdf - param_1;
  iVar3 = param_1 + 0xe0;
  puVar2 = (undefined4 *)(param_1 + 0xfc);
  do {
    FUN_0054f770(&local_c,local_8 + iVar3);
    if (local_c != (undefined4 *)0x0) {
      iVar1 = local_c[1];
      local_c[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        local_c[1] = -1;
        (**(code **)*local_c)(1);
      }
    }
    iVar1 = FUN_00503500();
    *(bool *)iVar3 = iVar1 == 1;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + 1;
  } while ((-0xe0 - param_1) + iVar3 < 0x18);
  *(undefined1 *)(param_1 + 0xf8) = 1;
  FUN_00475f00(&DAT_00654ebc);
  FUN_00475f00(&DAT_00654ebc);
  return;
}


