
/* ==== FUN_0040bed0 @ 0040bed0 ==== 
 * signature: undefined FUN_0040bed0(void)
 * body: 0040bed0-0040c08e
 */

undefined4 * __thiscall
FUN_0040bed0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 local_14 [8];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  puVar1 = param_1 + 6;
  param_1[4] = 0;
  param_1[5] = 0;
  *puVar1 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_00475e60(param_3);
  *param_1 = &PTR_FUN_00608a04;
  FUN_0040c180(param_2);
  FUN_00475d20(s_MarkerPosition_0062c410);
  FUN_00475d20(s_MarkerPosition_0062c410);
  iVar4 = FUN_0040d080(local_14,param_1[4]);
  if (iVar4 != 0) {
    FUN_00475d20(s_material_0062c430);
    piVar5 = (int *)FUN_0040bad0(iVar4,3,&param_3,1);
    FUN_00475e70();
    if (piVar5 != (int *)0x0) {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 4))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00658750) {
          bVar2 = 1;
          goto LAB_0040bfa3;
        }
      }
      bVar2 = 0;
LAB_0040bfa3:
      uVar7 = -(uint)bVar2 & (uint)piVar5;
      if (uVar7 != 0) {
        *(int *)(uVar7 + 4) = *(int *)(uVar7 + 4) + 1;
      }
      puVar6 = (undefined4 *)param_1[5];
      if ((puVar6 != (undefined4 *)0x0) &&
         (iVar4 = puVar6[1], puVar6[1] = iVar4 + -1, iVar4 + -1 == 0)) {
        (**(code **)*puVar6)(1);
      }
      param_1[5] = uVar7;
    }
  }
  FUN_00475e70();
  cVar3 = FUN_0040c090(puVar1);
  if (cVar3 == '\0') {
    *puVar1 = *param_4;
    param_1[7] = param_4[1];
    param_1[8] = param_4[2];
    param_1[9] = param_4[3];
    iVar4 = param_1[5];
    if (iVar4 != 0) {
      uStack_c = *puVar1;
      uStack_8 = param_1[7];
      uStack_4 = param_1[8];
      *(undefined4 *)(iVar4 + 0x40) = uStack_c;
      *(int *)(iVar4 + 0x54) = *(int *)(iVar4 + 0x54) + 1;
      *(undefined4 *)(iVar4 + 0x44) = uStack_8;
      *(undefined4 *)(iVar4 + 0x48) = uStack_4;
      iVar4 = param_1[5];
      *(undefined4 *)(iVar4 + 0x1c) = uStack_c;
      *(undefined4 *)(iVar4 + 0x20) = uStack_8;
      *(undefined4 *)(iVar4 + 0x24) = uStack_4;
      *(int *)(iVar4 + 0x54) = *(int *)(iVar4 + 0x54) + 1;
      iVar4 = param_1[5];
      *(undefined4 *)(iVar4 + 0x28) = uStack_c;
      *(undefined4 *)(iVar4 + 0x2c) = uStack_8;
      *(int *)(iVar4 + 0x54) = *(int *)(iVar4 + 0x54) + 1;
      *(undefined4 *)(iVar4 + 0x30) = uStack_4;
    }
  }
  FUN_0040c350(param_2);
  FUN_00475e70();
  return param_1;
}


