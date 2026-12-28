
/* ==== FUN_00483b60 @ 00483b60 ==== 
 * signature: undefined FUN_00483b60(void)
 * body: 00483b60-00483c77
 */

void FUN_00483b60(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_1 != (int *)0x0) {
    puVar5 = (undefined4 *)(**(code **)(*param_1 + 4))();
    if (puVar5 != (undefined4 *)0x0) {
      while (puVar5 != &DAT_00666c60) {
        puVar5 = (undefined4 *)puVar5[1];
        if (puVar5 == (undefined4 *)0x0) {
          return;
        }
      }
      iVar4 = param_2[1];
      iVar3 = *param_2;
      puVar5 = (undefined4 *)FUN_00423d90(0x1c);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        FUN_00405620();
        *puVar5 = &PTR_FUN_00614340;
        puVar5[1] = 0;
        puVar5[2] = param_1;
        param_1[1] = param_1[1] + 1;
        puVar5[5] = 0;
        puVar5[6] = 0;
        *puVar5 = &PTR_FUN_00617b4c;
        if ((char)iVar4 != '\0') {
          FUN_004835c0();
        }
        FUN_00483540(puVar5[2] + 0x158,puVar5 + 3,puVar5 + 4);
        puVar5[1] = puVar5[1] + 1;
      }
      uVar6 = (uint)*(ushort *)(iVar3 + 9);
      if ((uint)*(ushort *)(iVar3 + 0xb) < uVar6 + 1) {
        uVar7 = uVar6;
        if (*(ushort *)(iVar3 + 9) < 2) {
          uVar7 = 1;
        }
        uVar8 = uVar7 + uVar6;
        if ((uint)DAT_0063fdc4 < uVar7 + uVar6) {
          uVar8 = (uint)DAT_0063fdc4;
        }
        FUN_004b7160(uVar8);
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
  }
  return;
}


