
/* ==== FUN_00541530 @ 00541530 ==== 
 * signature: undefined FUN_00541530(void)
 * body: 00541530-00541a97
 */

void __thiscall FUN_00541530(int param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float local_2c;
  float local_28;
  undefined4 *local_24;
  uint uStack_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  undefined4 *local_4;
  
  if (*(int *)(param_1 + 0xa0) != 0) {
    FUN_004d5990(CONCAT31((int3)((uint)*(int *)(param_1 + 0x28) >> 8),
                          *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x28) + 0x98) + 0x18)));
    local_2c = 0.0;
    local_28 = 0.0;
    FUN_00499200(&local_4,*(undefined4 *)(param_1 + 0x120));
    FUN_00499200(&local_8,*(undefined4 *)(param_1 + 0x124));
    FUN_00499200(&local_c,*(undefined4 *)(param_1 + 0x128));
    FUN_00499200(&local_10,*(undefined4 *)(param_1 + 300));
    FUN_00499200(&local_14,*(undefined4 *)(param_1 + 0x130));
    FUN_00499200(&local_18,*(undefined4 *)(param_1 + 0x134));
    FUN_00499200(&local_1c,*(undefined4 *)(param_1 + 0x138));
    FUN_00499200(&local_24,*(undefined4 *)(param_1 + 0x13c));
    if (*(char *)(param_1 + 0x150) == '\0') {
      uVar5 = FUN_00498110(0x3a83126f);
      uVar6 = FUN_00498110(0x3a83126f);
      fVar8 = (float10)FUN_00542000(param_2,uVar6,uVar5);
    }
    else {
      FUN_00542500(param_2);
      fVar8 = -(float10)*(float *)(param_1 + 0xf4);
    }
    fVar9 = (float10)FUN_004983d0();
    local_2c = (float)fVar9;
    fVar9 = (float10)FUN_004983d0();
    local_28 = (float)fVar9;
    if (*(char *)(param_1 + 0x151) == '\0') {
      if (local_2c <= 0.001) {
        *(undefined4 *)(param_1 + 0x10c) = 0;
      }
      else {
        FUN_00541f80(param_2,&local_2c);
      }
    }
    else {
      local_2c = local_2c / *(float *)(param_1 + 0x158);
      if (1.0 < local_2c) {
        local_2c = 1.0;
      }
    }
    if (*(char *)(param_1 + 0x152) == '\0') {
      if (local_28 <= 0.001) {
        *(undefined4 *)(param_1 + 0x108) = 0;
      }
      else {
        FUN_00541fc0(param_2,&local_28);
      }
    }
    FUN_00498110(0x3a83126f);
    if (*(char *)(param_1 + 0x118) == '\0') {
      piVar1 = *(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14);
      if ((char)piVar1[0xc] == '\0') {
        (**(code **)(*piVar1 + 0xc))(1);
      }
    }
    else {
      FUN_004d2b50(0);
      if (*(int *)(param_1 + 0x114) == -0x40800000) {
        (**(code **)(**(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14) +
                    0xc))(0);
        if (DAT_00665908 == 0) {
          iVar7 = FUN_00423d90(0x38);
          if (iVar7 == 0) {
            DAT_00665908 = 0;
          }
          else {
            DAT_00665908 = FUN_004ccf70();
          }
        }
        *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(DAT_00665908 + 0x34);
      }
      fVar2 = *(float *)(param_1 + 0x114) - *(float *)(param_2 + 4);
      *(float *)(param_1 + 0x114) = fVar2;
      if (fVar2 <= 0.0) {
        (**(code **)(**(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14) +
                    0xc))(1);
        *(undefined1 *)(param_1 + 0x118) = 0;
        *(undefined4 *)(param_1 + 0x114) = 0xbf800000;
      }
    }
    cVar3 = FUN_00498210(0x3a83126f);
    if ((cVar3 != '\0') && (*(int *)(*(int *)(param_2 + 0xc) + 0x94) != 0)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0xa0) + 8) + 0x84))(0xffffffff,1,1);
      (**(code **)(**(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14) + 0xc)
      )(1);
      *(undefined1 *)(param_1 + 0x118) = 1;
      *(undefined4 *)(param_1 + 0x114) = 0xbf800000;
    }
    uStack_20 = uStack_20 & 0xffffff00;
    iVar7 = FUN_005587e1(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 8),0,
                         &CVehicle::RTTI_Type_Descriptor,&CAppPlayerVehicle::RTTI_Type_Descriptor,0)
    ;
    if (((iVar7 == 0) || (fVar9 = (float10)FUN_004983d0(), fVar9 <= (float10)0.0)) ||
       (*(float *)(iVar7 + 0x2f4) <= 0.0)) {
      if (*(char *)(param_1 + 0xe8) != '\0') {
        *(undefined1 *)(param_1 + 0xe8) = 0;
      }
    }
    else {
      uStack_20 = CONCAT31(uStack_20._1_3_,1);
      if (*(char *)(param_1 + 0xe8) == '\0') {
        *(undefined1 *)(param_1 + 0xe8) = 1;
      }
      else {
        FUN_00540550(*(undefined4 *)(param_2 + 4));
      }
    }
    if ((*(char *)(param_1 + 0x119) == '\0') && (cVar3 = FUN_00498210(0x3a83126f), cVar3 != '\0')) {
      iVar7 = *(int *)(param_1 + 0xa0);
      FUN_004d4300();
      FUN_004d5980(*(char *)(*(int *)(iVar7 + 8) + 0xbd) == '\0');
    }
    uVar4 = FUN_00498210(0x3a83126f);
    *(undefined1 *)(param_1 + 0x119) = uVar4;
    FUN_004d59a0((float)fVar8);
    FUN_004d59c0(local_2c);
    FUN_004d59d0(local_28);
    FUN_004d5a20(0);
    FUN_004d59e0(uStack_20);
    if (local_24 != (undefined4 *)0x0) {
      iVar7 = local_24[1];
      local_24[1] = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (local_24[1] = -1, local_24 != (undefined4 *)0x0)) {
        (**(code **)*local_24)(1);
      }
    }
    if (local_1c != (undefined4 *)0x0) {
      iVar7 = local_1c[1];
      local_1c[1] = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (local_1c[1] = -1, local_1c != (undefined4 *)0x0)) {
        (**(code **)*local_1c)(1);
      }
    }
    if (local_18 != (undefined4 *)0x0) {
      iVar7 = local_18[1];
      local_18[1] = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (local_18[1] = -1, local_18 != (undefined4 *)0x0)) {
        (**(code **)*local_18)(1);
      }
    }
    if (local_14 != (undefined4 *)0x0) {
      iVar7 = local_14[1];
      local_14[1] = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (local_14[1] = -1, local_14 != (undefined4 *)0x0)) {
        (**(code **)*local_14)(1);
      }
    }
    if (local_10 != (undefined4 *)0x0) {
      iVar7 = local_10[1];
      local_10[1] = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (local_10[1] = -1, local_10 != (undefined4 *)0x0)) {
        (**(code **)*local_10)(1);
      }
    }
    if (local_c != (undefined4 *)0x0) {
      iVar7 = local_c[1];
      local_c[1] = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (local_c[1] = -1, local_c != (undefined4 *)0x0)) {
        (**(code **)*local_c)(1);
      }
    }
    if (local_8 != (undefined4 *)0x0) {
      iVar7 = local_8[1];
      local_8[1] = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (local_8[1] = -1, local_8 != (undefined4 *)0x0)) {
        (**(code **)*local_8)(1);
      }
    }
    if (local_4 != (undefined4 *)0x0) {
      iVar7 = local_4[1];
      local_4[1] = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
        (**(code **)*local_4)(1);
      }
    }
  }
  return;
}


