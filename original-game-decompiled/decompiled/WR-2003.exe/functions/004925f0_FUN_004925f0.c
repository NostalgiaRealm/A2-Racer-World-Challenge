
/* ==== FUN_004925f0 @ 004925f0 ==== 
 * signature: undefined FUN_004925f0(void)
 * body: 004925f0-00492828
 */

void __fastcall FUN_004925f0(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  float10 fVar5;
  undefined4 *unaff_retaddr;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_2c = DAT_00666fb8;
  local_28 = DAT_00666fbc;
  local_24 = DAT_00666fc0;
  if (**(int **)(param_1 + 0x18) != 0) {
    FUN_00490530(&local_2c);
  }
  fVar5 = (float10)(**(code **)(**(int **)(param_1 + 0xc4) + 0x38))(1);
  *(float *)(param_1 + 0x120) = (float)fVar5;
  FUN_00492f30();
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  if (0 < *(int *)(param_1 + 0x1b8)) {
    puVar3 = (undefined4 *)(param_1 + 0xd8);
    do {
      cVar2 = (**(code **)(*(int *)*puVar3 + 0x14))();
      if (cVar2 != '\0') {
        *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + 1;
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x1b8));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x118) + 8) = unaff_retaddr[2];
  local_24 = unaff_retaddr[7];
  uVar1 = *(undefined1 *)(unaff_retaddr + 6);
  iVar4 = *(int *)(param_1 + 0x118);
  uStack_20 = unaff_retaddr[7];
  uStack_1c = unaff_retaddr[7];
  uStack_18 = unaff_retaddr[7];
  *(undefined4 **)(iVar4 + 0x14) = &local_24;
  *(undefined1 *)(iVar4 + 0x18) = uVar1;
  *(undefined4 *)(*(int *)(param_1 + 0x118) + 0xc) = unaff_retaddr[3];
  *(undefined4 *)(*(int *)(param_1 + 0x118) + 4) = unaff_retaddr[4];
  *(bool *)(*(int *)(param_1 + 0x118) + 0x19) = 0.5 < (float)unaff_retaddr[5];
  uStack_14 = 0x3e800000;
  uStack_10 = 0x3e800000;
  uStack_c = 0x3e800000;
  uStack_8 = 0x3e800000;
  *(undefined4 **)(*(int *)(param_1 + 0x118) + 0x10) = &uStack_14;
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x20))(unaff_retaddr[1]);
  FUN_0048eea0();
  FUN_0048eee0();
  FUN_0048f170();
  FUN_0048efa0(unaff_retaddr);
  FUN_0048e950();
  FUN_0048f100();
  FUN_00492ab0(0.05 < (float)unaff_retaddr[5],unaff_retaddr,unaff_retaddr[5]);
  uStack_4 = *unaff_retaddr;
  *(undefined4 *)(param_1 + 0x160) = uStack_4;
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x50))(uStack_4);
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x54))(*(undefined4 *)(param_1 + 0x160));
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x40))();
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x1b8)) {
    puVar3 = (undefined4 *)(param_1 + 0xd8);
    do {
      (*(code *)**(undefined4 **)*puVar3)();
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x1b8));
  }
  if (*(char *)(param_1 + 0x308) == '\0') {
    FUN_00493130(unaff_retaddr);
  }
  FUN_00493350(unaff_retaddr);
  FUN_00492c10();
  FUN_00492cf0();
  return;
}


