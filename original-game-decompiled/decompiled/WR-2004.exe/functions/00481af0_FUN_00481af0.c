
/* ==== FUN_00481af0 @ 00481af0 ==== 
 * signature: undefined FUN_00481af0(void)
 * body: 00481af0-00481c04
 */

void FUN_00481af0(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if ((param_1 != (int *)0x0) &&
     (puVar5 = (undefined4 *)(**(code **)(*param_1 + 4))(), puVar5 != (undefined4 *)0x0)) {
    while (puVar5 != &DAT_00658608) {
      puVar5 = (undefined4 *)puVar5[1];
      if (puVar5 == (undefined4 *)0x0) {
        return;
      }
    }
    iVar4 = param_2[1];
    iVar3 = *param_2;
    puVar5 = (undefined4 *)thunk_FUN_00479a60(0x1c);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      FUN_004012b0();
      *puVar5 = &PTR_FUN_00608340;
      puVar5[1] = 0;
      puVar5[2] = param_1;
      param_1[1] = param_1[1] + 1;
      puVar5[5] = 0;
      puVar5[6] = 0;
      *puVar5 = &PTR_FUN_0060bb6c;
      if ((char)iVar4 != '\0') {
        FUN_00481510();
      }
      FUN_00481490(puVar5[2] + 0x158,puVar5 + 3,puVar5 + 4);
      puVar5[1] = puVar5[1] + 1;
    }
    uVar6 = (uint)*(ushort *)(iVar3 + 9);
    if ((uint)*(ushort *)(iVar3 + 0xb) < uVar6 + 1) {
      uVar8 = uVar6;
      if (uVar6 < 2) {
        uVar8 = 1;
      }
      uVar7 = uVar6 + uVar8;
      if ((uint)DAT_00631b00 < uVar6 + uVar8) {
        uVar7 = (uint)DAT_00631b00;
      }
      FUN_004749e0(uVar7);
    }
    puVar2 = (undefined4 *)(*(int *)(iVar3 + 5) + (uint)*(ushort *)(iVar3 + 9) * 4);
    if ((puVar2 != (undefined4 *)0x0) && (*puVar2 = puVar5, puVar5 != (undefined4 *)0x0)) {
      puVar5[1] = puVar5[1] + 1;
    }
    *(short *)(iVar3 + 9) = *(short *)(iVar3 + 9) + 1;
    if (puVar5 != (undefined4 *)0x0) {
      piVar1 = puVar5 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar5[1] = 0xffffffff;
        (**(code **)*puVar5)(1);
      }
    }
  }
  return;
}


