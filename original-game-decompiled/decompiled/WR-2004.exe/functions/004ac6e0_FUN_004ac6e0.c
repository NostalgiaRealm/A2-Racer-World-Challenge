
/* ==== FUN_004ac6e0 @ 004ac6e0 ==== 
 * signature: undefined FUN_004ac6e0(void)
 * body: 004ac6e0-004ac82f
 */

void __thiscall FUN_004ac6e0(int param_1,int *param_2)

{
  uint *puVar1;
  byte bVar2;
  int *piVar3;
  char cVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iStack_4;
  
  piVar3 = param_2;
  if (param_2 != (int *)0x0) {
    iStack_4 = param_1;
    for (puVar5 = (undefined4 *)(**(code **)(*param_2 + 4))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_006585a0) {
        bVar2 = 1;
        goto LAB_004ac710;
      }
    }
    bVar2 = 0;
LAB_004ac710:
    if ((-(uint)bVar2 & (uint)piVar3) != 0) {
      uVar6 = *(ushort *)(param_1 + 0x14) + 1;
      if (*(ushort *)(param_1 + 0x16) < uVar6) {
        uVar7 = FUN_004bf5f0(uVar6);
        FUN_0048bc30(uVar7);
      }
      puVar1 = (uint *)(*(int *)(param_1 + 0x10) + (uint)*(ushort *)(param_1 + 0x14) * 4);
      if (puVar1 != (uint *)0x0) {
        *puVar1 = -(uint)bVar2 & (uint)piVar3;
      }
      *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 1;
    }
    for (puVar5 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00658890) {
        bVar2 = 1;
        goto LAB_004ac77a;
      }
    }
    bVar2 = 0;
LAB_004ac77a:
    uVar6 = -(uint)bVar2 & (uint)piVar3;
    if (uVar6 != 0) {
      FUN_00489d70(&param_2,uVar6,"General",&DAT_0060ba08,&DAT_0060b9fc);
      iVar8 = __strcmpi((char *)((int)param_2 + 6),s_wheel_006355d0);
      if (iVar8 != 0) {
        FUN_00489d70(&iStack_4,uVar6,s_Physics_0062ce34,s_ExcludeGeometry_006349b0,&DAT_0063158c);
        cVar4 = FUN_00475510();
        FUN_00475e70();
        if (((*(char *)(param_1 + 0x19) != '\0') || (cVar4 == '\0')) &&
           (uVar9 = 0, *(int *)(uVar6 + 0xf0) != 0)) {
          do {
            FUN_004ac6e0(*(undefined4 *)(*(int *)(uVar6 + 0xe8) + uVar9 * 4));
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(uint *)(uVar6 + 0xf0));
        }
      }
      FUN_00475e70();
    }
  }
  return;
}


