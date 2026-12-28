
/* ==== FUN_00597480 @ 00597480 ==== 
 * signature: undefined FUN_00597480(void)
 * body: 00597480-00597684
 */

void __thiscall FUN_00597480(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int unaff_EBX;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piStack_44;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int *piStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int aiStack_c [2];
  int *local_4;
  
  uStack_24 = 0x597492;
  local_4 = param_1;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
  piStack_30 = (int *)*puVar3;
  if (piStack_30 == (int *)0x0) {
    aiStack_c[0] = 0;
  }
  else {
    uVar4 = 0xffffffff;
    pcVar8 = (char *)piStack_30;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    aiStack_c[0] = ~uVar4 - 1;
  }
  uStack_24 = 4;
  piStack_28 = aiStack_c;
  piStack_2c = (int *)0x5974c5;
  (**(code **)(*(int *)param_2[0x13] + 0xc))();
  if (unaff_EBX != 0) {
    uStack_34 = 0x5974d7;
    (**(code **)(*(int *)param_2[0x13] + 0xc))();
  }
  piStack_2c = param_2;
  piStack_30 = (int *)0x5974e2;
  FUN_005b5b90();
  piStack_2c = (int *)0x4;
  piStack_30 = param_1 + 0xc;
  uStack_34 = 0x5974f0;
  (**(code **)(*(int *)param_2[0x13] + 0xc))();
  uStack_34 = 4;
  piStack_38 = param_1 + 0xd;
  (**(code **)(*(int *)param_2[0x13] + 0xc))();
  (**(code **)(*(int *)param_2[0x13] + 0xc))();
  piStack_44 = (int *)&DAT_00000004;
  (**(code **)(*(int *)param_2[0x13] + 0xc))(param_1 + 0xf);
  piVar1 = param_1 + 0x10;
  piVar10 = piVar1;
  (**(code **)(*(int *)param_2[0x13] + 0xc))(piVar1,4);
  if (param_1[2] == 0) {
    piStack_38 = (int *)0xffffffff;
  }
  else {
    FUN_005baa60(param_1[2],&piStack_2c);
    piStack_38 = piStack_2c;
  }
  (**(code **)(*(int *)param_2[0x13] + 0xc))(&piStack_38,4);
  (**(code **)(*(int *)param_2[0x13] + 0xc))(&stack0xffffffbb,1);
  uVar4 = 0;
  if (*piVar1 != 0) {
    iStack_3c = 0;
    do {
      iVar9 = param_1[0x11] + iStack_3c;
      iVar11 = 3;
      iVar5 = iVar9;
      do {
        iVar7 = 3;
        do {
          (**(code **)(*(int *)param_2[0x13] + 0xc))(iVar5,4);
          iVar5 = iVar5 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      FUN_005921b0(param_2);
      (**(code **)(*(int *)param_2[0x13] + 0xc))(iVar9 + 0x30,4);
      (**(code **)(*(int *)param_2[0x13] + 0xc))(iVar9 + 0x34,4);
      (**(code **)(*(int *)param_2[0x13] + 0xc))(iVar9 + 0x38,4);
      (**(code **)(*(int *)param_2[0x13] + 0xc))(iVar9 + 0x3c,4);
      (**(code **)(*(int *)param_2[0x13] + 0xc))(iVar9 + 0x40,4);
      (**(code **)(*(int *)param_2[0x13] + 0xc))((short *)(iVar9 + 0x48),2);
      if (((char)((uint)piVar10 >> 0x18) != '\0') && (uVar6 = 0, *(short *)(iVar9 + 0x48) != 0)) {
        do {
          iVar11 = *(int *)(iVar9 + 0x44) + uVar6 * 8;
          (**(code **)(*(int *)param_2[0x13] + 0xc))(iVar11,2);
          (**(code **)(*(int *)param_2[0x13] + 0xc))(iVar11 + 4,4);
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(iVar9 + 0x48));
      }
      uVar4 = uVar4 + 1;
      iStack_3c = iStack_3c + 0x4c;
      param_1 = piStack_44;
    } while (uVar4 < uRam00000044);
  }
  return;
}


