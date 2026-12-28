
/* ==== FUN_0053bea0 @ 0053bea0 ==== 
 * signature: undefined FUN_0053bea0(void)
 * body: 0053bea0-0053c411
 */

void __fastcall FUN_0053bea0(int param_1)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *unaff_EBP;
  float10 fVar9;
  float10 fVar10;
  int unaff_retaddr;
  undefined4 *puVar11;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [8];
  
  if (*(int *)(param_1 + 0xa0) != 0) {
    puVar5 = (undefined4 *)
             CONCAT31((int3)((uint)*(int *)(param_1 + 0x28) >> 8),
                      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x28) + 0x98) + 0x18));
    FUN_004d1ac0();
    puStack_2c = (undefined4 *)0x0;
    FUN_00496df0(auStack_8,*(undefined4 *)(param_1 + 0x120));
    FUN_00496df0(auStack_c,*(undefined4 *)(param_1 + 0x124));
    FUN_00496df0(auStack_10,*(undefined4 *)(param_1 + 0x128));
    FUN_00496df0(auStack_14,*(undefined4 *)(param_1 + 300));
    FUN_00496df0(auStack_18,*(undefined4 *)(param_1 + 0x130));
    FUN_00496df0(&puStack_1c,*(undefined4 *)(param_1 + 0x134));
    FUN_00496df0(&puStack_20,*(undefined4 *)(param_1 + 0x138));
    FUN_00496df0(&puStack_28,*(undefined4 *)(param_1 + 0x13c));
    if (*(char *)(param_1 + 0x150) == '\0') {
      uVar6 = FUN_00495d90(0x3a83126f);
      uVar7 = FUN_00495d90(0x3a83126f);
      fVar9 = (float10)FUN_0053c980(unaff_retaddr,uVar7,uVar6);
    }
    else {
      FUN_0053ce80(unaff_retaddr);
      fVar9 = -(float10)*(float *)(param_1 + 0xf4);
    }
    fVar10 = (float10)FUN_00496050();
    puVar11 = (undefined4 *)(float)fVar10;
    fVar10 = (float10)FUN_00496050();
    puStack_2c = (undefined4 *)(float)fVar10;
    if (*(char *)(param_1 + 0x151) == '\0') {
      if ((float)puVar11 <= 0.001) {
        *(undefined4 *)(param_1 + 0x10c) = 0;
      }
      else {
        FUN_0053c900(unaff_retaddr,&stack0xffffffd0);
      }
    }
    else {
      puVar11 = (undefined4 *)((float)puVar11 / *(float *)(param_1 + 0x158));
      if (1.0 < (float)puVar11) {
        puVar11 = (undefined4 *)0x3f800000;
      }
    }
    if (*(char *)(param_1 + 0x152) == '\0') {
      if ((float)puStack_2c <= 0.001) {
        *(undefined4 *)(param_1 + 0x108) = 0;
      }
      else {
        FUN_0053c940(unaff_retaddr,&puStack_2c);
      }
    }
    FUN_00495d90(0x3a83126f);
    if (*(char *)(param_1 + 0x118) == '\0') {
      piVar1 = *(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14);
      if ((char)piVar1[0xc] == '\0') {
        (**(code **)(*piVar1 + 0xc))(1);
      }
    }
    else {
      FUN_004ceb90(0);
      if (*(int *)(param_1 + 0x114) == -0x40800000) {
        (**(code **)(**(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14) +
                    0xc))(0);
        if (DAT_0065739c == 0) {
          iVar8 = thunk_FUN_00479a60(0x38);
          if (iVar8 == 0) {
            DAT_0065739c = 0;
          }
          else {
            DAT_0065739c = FUN_004c91d0();
          }
        }
        *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(DAT_0065739c + 0x34);
      }
      fVar2 = *(float *)(param_1 + 0x114) - *(float *)(unaff_retaddr + 4);
      *(float *)(param_1 + 0x114) = fVar2;
      if (fVar2 < 0.0 != (fVar2 == 0.0)) {
        (**(code **)(**(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14) +
                    0xc))(1);
        *(undefined1 *)(param_1 + 0x118) = 0;
        *(undefined4 *)(param_1 + 0x114) = 0xbf800000;
      }
    }
    cVar3 = FUN_00495e70(0x3a83126f);
    if ((cVar3 != '\0') && (*(int *)(*(int *)(unaff_retaddr + 0xc) + 0x94) != 0)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0xa0) + 8) + 0x84))(0xffffffff,1,1);
      (**(code **)(**(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14) + 0xc)
      )(1);
      *(undefined1 *)(param_1 + 0x118) = 1;
      *(undefined4 *)(param_1 + 0x114) = 0xbf800000;
    }
    puStack_24 = (undefined4 *)((uint)puStack_24 & 0xffffff00);
    iVar8 = FUN_00552c91(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 8),0,
                         &CVehicle::RTTI_Type_Descriptor,&CAppPlayerVehicle::RTTI_Type_Descriptor,0)
    ;
    if (((iVar8 == 0) || (fVar10 = (float10)FUN_00496050(), fVar10 <= (float10)0.0)) ||
       (*(float *)(iVar8 + 0x2f4) <= 0.0)) {
      if (*(char *)(param_1 + 0xe8) != '\0') {
        *(undefined1 *)(param_1 + 0xe8) = 0;
      }
    }
    else {
      puStack_24 = (undefined4 *)CONCAT31(puStack_24._1_3_,1);
      if (*(char *)(param_1 + 0xe8) == '\0') {
        *(undefined1 *)(param_1 + 0xe8) = 1;
      }
      else {
        FUN_0053af20(*(undefined4 *)(unaff_retaddr + 4));
      }
    }
    if ((*(char *)(param_1 + 0x119) == '\0') && (cVar3 = FUN_00495e70(0x3a83126f), cVar3 != '\0')) {
      iVar8 = *(int *)(param_1 + 0xa0);
      FUN_004d0420();
      FUN_004d1ab0(*(char *)(*(int *)(iVar8 + 8) + 0xbd) == '\0');
    }
    uVar4 = FUN_00495e70(0x3a83126f);
    *(undefined1 *)(param_1 + 0x119) = uVar4;
    FUN_004d1ad0((float)fVar9);
    FUN_004d1af0(unaff_EBP);
    FUN_004d1b00(unaff_EBP);
    FUN_004d1b50(0);
    FUN_004d1b10(unaff_EBP);
    if (puVar5 != (undefined4 *)0x0) {
      iVar8 = puVar5[1];
      puVar5[1] = iVar8 + -1;
      if (iVar8 + -1 == 0) {
        puVar5[1] = -1;
        (**(code **)*puVar5)(1);
      }
    }
    if (unaff_EBP != (undefined4 *)0x0) {
      iVar8 = unaff_EBP[1];
      unaff_EBP[1] = iVar8 + -1;
      if (iVar8 + -1 == 0) {
        unaff_EBP[1] = -1;
        (**(code **)*unaff_EBP)(1);
      }
    }
    if (puVar11 != (undefined4 *)0x0) {
      iVar8 = puVar11[1];
      puVar11[1] = iVar8 + -1;
      if (iVar8 + -1 == 0) {
        puVar11[1] = -1;
        (**(code **)*puVar11)(1);
      }
    }
    if (puStack_2c != (undefined4 *)0x0) {
      iVar8 = puStack_2c[1];
      puStack_2c[1] = iVar8 + -1;
      if (iVar8 + -1 == 0) {
        puStack_2c[1] = -1;
        (**(code **)*puStack_2c)(1);
      }
    }
    if (puStack_28 != (undefined4 *)0x0) {
      iVar8 = puStack_28[1];
      puStack_28[1] = iVar8 + -1;
      if (iVar8 + -1 == 0) {
        puStack_28[1] = -1;
        (**(code **)*puStack_28)(1);
      }
    }
    if (puStack_24 != (undefined4 *)0x0) {
      iVar8 = puStack_24[1];
      puStack_24[1] = iVar8 + -1;
      if (iVar8 + -1 == 0) {
        puStack_24[1] = -1;
        (**(code **)*puStack_24)(1);
      }
    }
    if (puStack_20 != (undefined4 *)0x0) {
      iVar8 = puStack_20[1];
      puStack_20[1] = iVar8 + -1;
      if (iVar8 + -1 == 0) {
        puStack_20[1] = -1;
        (**(code **)*puStack_20)(1);
      }
    }
    if (puStack_1c != (undefined4 *)0x0) {
      iVar8 = puStack_1c[1];
      puStack_1c[1] = iVar8 + -1;
      if (iVar8 + -1 == 0) {
        puStack_1c[1] = -1;
        (**(code **)*puStack_1c)(1);
      }
    }
  }
  return;
}


