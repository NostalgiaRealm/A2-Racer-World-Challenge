
/* ==== FUN_006095a0 @ 006095a0 ==== 
 * signature: undefined FUN_006095a0(void)
 * body: 006095a0-00609728
 */

void __thiscall FUN_006095a0(int param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar4 = 0;
  if (*(int *)(param_2 + 0xf0) != 0) {
    do {
      piVar3 = *(int **)(*(int *)(param_2 + 0xe8) + uVar4 * 4);
      if (piVar3 != (int *)0x0) {
        for (puVar2 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar2 != (undefined4 *)0x0;
            puVar2 = (undefined4 *)puVar2[1]) {
          if (puVar2 == &DAT_00666bf0) {
            bVar1 = 1;
            goto LAB_006095ed;
          }
        }
        bVar1 = 0;
LAB_006095ed:
        piVar3 = (int *)(-(uint)bVar1 & (uint)piVar3);
        if (piVar3 != (int *)0x0) {
          iVar5 = 0;
          DAT_0067d8dc = DAT_0067d8dc + (uint)*(ushort *)(piVar3[0x3b] + 0x34);
          if (*(short *)(piVar3[0x3b] + 0x34) != 0) {
            do {
              if (0x1ff < *(ushort *)(param_1 + 0x84) + 0x18) break;
              (**(code **)(*piVar3 + 0xb8))(iVar5,&puStack_30,&puStack_2c,&puStack_28);
              uStack_24 = *puStack_30;
              uStack_20 = puStack_30[1];
              uStack_1c = puStack_30[2];
              uStack_18 = *puStack_2c;
              uStack_14 = puStack_2c[1];
              uStack_10 = puStack_2c[2];
              uStack_c = *puStack_28;
              uStack_8 = puStack_28[1];
              uStack_4 = puStack_28[2];
              FUN_00609860(&uStack_24,0);
              iVar5 = iVar5 + 1;
            } while (iVar5 < (int)(uint)*(ushort *)(piVar3[0x3b] + 0x34));
          }
        }
      }
      piVar3 = *(int **)(*(int *)(param_2 + 0xe8) + uVar4 * 4);
      if (piVar3 != (int *)0x0) {
        for (puVar2 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar2 != (undefined4 *)0x0;
            puVar2 = (undefined4 *)puVar2[1]) {
          if (puVar2 == &DAT_00666f00) {
            bVar1 = 1;
            goto LAB_006096fe;
          }
        }
        bVar1 = 0;
LAB_006096fe:
        if ((-(uint)bVar1 & (uint)piVar3) != 0) {
          FUN_006095a0(-(uint)bVar1 & (uint)piVar3);
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_2 + 0xf0));
  }
  return;
}


