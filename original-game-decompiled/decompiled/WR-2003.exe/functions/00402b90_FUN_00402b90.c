
/* ==== FUN_00402b90 @ 00402b90 ==== 
 * signature: undefined FUN_00402b90(void)
 * body: 00402b90-00402d31
 */

void FUN_00402b90(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int unaff_EBX;
  int iVar10;
  
  puVar2 = (undefined4 *)FUN_0047bbc0(0x68);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0054fe00(param_1);
    puVar2[0x15] = 0;
    *(undefined2 *)(puVar2 + 0x16) = 0;
    *(undefined2 *)((int)puVar2 + 0x5a) = 0;
    puVar2[0x17] = 0;
    *(undefined1 *)(puVar2 + 0x18) = 0;
    *puVar2 = &PTR_FUN_0061463c;
  }
  piVar3 = (int *)FUN_0047bbc0(0x38);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_00550a90(&DAT_006632d0);
    piVar3[0xb] = 0;
    piVar3[0xc] = 0;
    piVar3[0xd] = 0;
    *piVar3 = (int)&PTR_FUN_00614610;
  }
  (**(code **)(*piVar3 + 0x24))(*(undefined4 *)(param_2 + 0x2c));
  FUN_005500d0(*(undefined4 *)(param_2 + 4),2,0);
  FUN_005500d0(*(undefined4 *)(param_2 + 0xc),0,1);
  FUN_005500d0(piVar3,1,2);
  FUN_005500d0(*(undefined4 *)(param_2 + 8),3,3);
  iVar10 = 0;
  iVar1 = *(int *)(*(int *)(*(int *)(unaff_EBX + 0xbc) + 8) + 0x28);
  if (*(short *)(iVar1 + 0xc) != 0) {
    do {
      iVar5 = *(int *)(*(int *)(iVar1 + 8) + iVar10 * 4);
      uVar4 = 0;
      if (iVar5 != 0) {
        uVar4 = *(undefined4 *)(iVar5 + 8);
      }
      iVar5 = FUN_005587e1(uVar4,0,&CDaviGameObject::RTTI_Type_Descriptor,
                           &CEffectAnimationController::RTTI_Type_Descriptor,0);
      if (iVar5 != 0) {
        iVar6 = __strcmpi((char *)(*(int *)(iVar5 + 0x8c) + 6),s_IntroCamera_00639898);
        if (iVar6 == 0) {
          uVar7 = (uint)*(ushort *)(puVar2 + 0x16);
          if ((uint)*(ushort *)((int)puVar2 + 0x5a) < uVar7 + 1) {
            uVar8 = uVar7;
            if (uVar7 < 2) {
              uVar8 = 1;
            }
            uVar9 = uVar8 + uVar7;
            if ((uint)DAT_0063fdc4 < uVar8 + uVar7) {
              uVar9 = (uint)DAT_0063fdc4;
            }
            FUN_0050fd20(uVar9);
          }
          piVar3 = (int *)(puVar2[0x15] + (uint)*(ushort *)(puVar2 + 0x16) * 4);
          if (piVar3 != (int *)0x0) {
            *piVar3 = iVar5;
          }
          *(short *)(puVar2 + 0x16) = *(short *)(puVar2 + 0x16) + 1;
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)(uint)*(ushort *)(iVar1 + 0xc));
  }
  FUN_00550380();
  *(undefined1 *)((int)puVar2 + 0x51) = 0;
  FUN_0054faf0(puVar2);
  return;
}


