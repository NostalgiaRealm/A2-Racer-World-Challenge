
/* ==== FUN_005c6180 @ 005c6180 ==== 
 * signature: undefined FUN_005c6180(void)
 * body: 005c6180-005c63d4
 */

undefined4 __thiscall FUN_005c6180(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 local_118;
  undefined1 auStack_100 [256];
  
  iVar2 = param_2[8];
  do {
    if (iVar2 == 0) {
LAB_005c61b0:
      if ((param_2[7] == 1) || (param_2[7] == 2)) {
        local_118 = *(undefined4 *)(param_1 + 0xe4);
      }
      else if (*(byte *)(*(int *)(param_1 + 0x40) + 0x2c) < 0x11) {
        local_118 = *(undefined4 *)(param_1 + 0xd4);
      }
      else {
        local_118 = *(undefined4 *)(param_1 + 0xd8);
      }
      iVar2 = **(int **)(param_1 + 0x40);
      uVar4 = (**(code **)(*param_2 + 0x30))();
      uVar5 = (**(code **)(*param_2 + 0x2c))();
      FUN_0061329a(auStack_100,0xfe,s_NI_D3D_Renderer___s_00653b94,
                   s__Creation___Creating_framebuffer_00654208);
      iVar6 = FUN_00423d90(0xbc);
      if ((iVar6 != 0) && (piVar7 = (int *)FUN_005c0cc0(), piVar7 != (int *)0x0)) {
        if (iVar2 != 0) {
          *piVar7 = iVar2;
          *(int *)(iVar2 + 0x19c) = *(int *)(iVar2 + 0x19c) + 1;
          cVar3 = FUN_005c1450(0,uVar5,uVar4,*(undefined1 *)(*(int *)(iVar2 + 0x18c) + 10),local_118
                              );
          if (cVar3 != '\0') {
            FUN_0061329a(auStack_100,0xfe,s_NI_D3D_Renderer___s_00653b94,
                         s__Creation___Framebuffer_object_c_006541d4);
            if ((*(int *)(*(int *)(param_1 + 0x40) + 0x14) != 0) &&
               (cVar3 = FUN_005c0a40(*(undefined1 *)(*(int *)(iVar2 + 0x18c) + 10),param_1 + 0xa4),
               cVar3 == '\0')) {
              piVar1 = piVar7 + 0x2e;
              *piVar1 = *piVar1 + -1;
              if (*piVar1 != 0) {
                return 0;
              }
              FUN_005c1cd0();
              iVar2 = *piVar7;
              if (iVar2 != 0) {
                piVar1 = (int *)(iVar2 + 0x19c);
                *piVar1 = *piVar1 + -1;
                if ((*piVar1 == 0) && (iVar2 != 0)) {
                  FUN_005c2d90(1);
                }
                *piVar7 = 0;
              }
              FUN_00423dd0(piVar7);
              return 0;
            }
            puVar8 = (undefined4 *)FUN_00423d90(0x6c);
            if (puVar8 != (undefined4 *)0x0) {
              FUN_005c6440(param_2);
              FUN_005c63e0();
              *puVar8 = &PTR_FUN_0061fea0;
              puVar8[4] = param_1;
              puVar8[3] = param_1;
              puVar8[0xe] = 0;
              puVar8[0xf] = 0;
              FUN_005c2c80(puVar8);
              FUN_005c63e0();
              *puVar8 = &PTR_FUN_0061fe80;
              piVar7[0x2e] = piVar7[0x2e] + 1;
              puVar8[0x10] = piVar7;
              FUN_005c1c50(piVar7 + 6);
              puVar8[0xe] = piVar7[0x10];
              puVar8[0xf] = piVar7[0xf];
            }
            piVar1 = piVar7 + 0x2e;
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              FUN_005c1c90();
              FUN_00423dd0(piVar7);
            }
            return 1;
          }
        }
        FUN_005c1c90();
        FUN_00423dd0(piVar7);
        return 0;
      }
      return 0;
    }
    if (*(int *)(iVar2 + 0xc) == param_1) {
      if (iVar2 != 0) {
        return 1;
      }
      goto LAB_005c61b0;
    }
    iVar2 = *(int *)(iVar2 + 4);
  } while( true );
}


