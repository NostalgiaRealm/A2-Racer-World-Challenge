
/* ==== FUN_005bab10 @ 005bab10 ==== 
 * signature: undefined FUN_005bab10(void)
 * body: 005bab10-005bad5a
 */

undefined4 __thiscall FUN_005bab10(int param_1,int *param_2)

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
  
  for (iVar2 = param_2[8]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    if (*(int *)(iVar2 + 0xc) == param_1) {
      return 1;
    }
  }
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
  FUN_00606b4c(auStack_100,0xfe,s_NI_D3D_Renderer___s_006454f0,
               s__Creation___Creating_framebuffer_00645b60);
  iVar6 = thunk_FUN_00479a60(0xbc);
  if ((iVar6 != 0) && (piVar7 = (int *)FUN_005b5650(), piVar7 != (int *)0x0)) {
    if (iVar2 != 0) {
      *piVar7 = iVar2;
      *(int *)(iVar2 + 0x19c) = *(int *)(iVar2 + 0x19c) + 1;
      cVar3 = FUN_005b5d90(0,uVar5,uVar4,*(undefined1 *)(*(int *)(iVar2 + 0x18c) + 10),local_118);
      if (cVar3 != '\0') {
        FUN_00606b4c(auStack_100,0xfe,s_NI_D3D_Renderer___s_006454f0,
                     s__Creation___Framebuffer_object_c_00645b2c);
        if ((*(int *)(*(int *)(param_1 + 0x40) + 0x14) != 0) &&
           (cVar3 = FUN_005b5410(*(undefined1 *)(*(int *)(iVar2 + 0x18c) + 10),param_1 + 0xa4),
           cVar3 == '\0')) {
          piVar1 = piVar7 + 0x2e;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 != 0) {
            return 0;
          }
          FUN_005b6530();
          if (*piVar7 != 0) {
            piVar1 = (int *)(*piVar7 + 0x19c);
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              FUN_005b7640(1);
            }
            *piVar7 = 0;
          }
          thunk_FUN_00479b20(piVar7);
          return 0;
        }
        puVar8 = (undefined4 *)thunk_FUN_00479a60(0x6c);
        if (puVar8 != (undefined4 *)0x0) {
          FUN_005badc0(param_2);
          FUN_005bad60();
          *puVar8 = &PTR_FUN_00613fc0;
          puVar8[4] = param_1;
          puVar8[3] = param_1;
          puVar8[0xe] = 0;
          puVar8[0xf] = 0;
          FUN_005b7530(puVar8);
          FUN_005bad60();
          *puVar8 = &PTR_FUN_00613fa0;
          piVar7[0x2e] = piVar7[0x2e] + 1;
          puVar8[0x10] = piVar7;
          FUN_005b64c0(piVar7 + 6);
          puVar8[0xe] = piVar7[0x10];
          puVar8[0xf] = piVar7[0xf];
        }
        piVar1 = piVar7 + 0x2e;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          FUN_005b6500();
          thunk_FUN_00479b20(piVar7);
        }
        return 1;
      }
    }
    FUN_005b6500();
    thunk_FUN_00479b20(piVar7);
    return 0;
  }
  return 0;
}


