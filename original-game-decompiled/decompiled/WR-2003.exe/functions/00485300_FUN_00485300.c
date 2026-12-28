
/* ==== FUN_00485300 @ 00485300 ==== 
 * signature: undefined FUN_00485300(void)
 * body: 00485300-00485412
 */

undefined4 * __thiscall FUN_00485300(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  
  piVar1 = param_2;
  iVar8 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      iVar3 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + iVar8 * 4) + 0x1410) + 6)
                        ,(char *)(*piVar1 + 6));
      if (iVar3 == 0) {
        puVar4 = *(undefined4 **)(*(int *)(param_1 + 8) + iVar8 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          return puVar4;
        }
        break;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  puVar4 = (undefined4 *)FUN_00485020(piVar1,param_3);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
    uVar5 = (uint)*(ushort *)(param_1 + 0xc);
    if ((uint)*(ushort *)(param_1 + 0xe) < uVar5 + 1) {
      uVar7 = uVar5;
      if (*(ushort *)(param_1 + 0xc) < 2) {
        uVar7 = 1;
      }
      param_2 = (int *)(uVar7 + uVar5);
      if ((int *)(uint)DAT_0063fdc4 < (int *)(uVar7 + uVar5)) {
        param_2 = (int *)(uint)DAT_0063fdc4;
      }
      uVar6 = FUN_004e3200(&param_2);
      FUN_004770a0(*(int *)(param_1 + 8),
                   *(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 4,uVar6);
      FUN_0047bb80(*(undefined4 *)(param_1 + 8),(uint)*(ushort *)(param_1 + 0xe) << 2);
      *(undefined4 *)(param_1 + 8) = uVar6;
      *(undefined2 *)(param_1 + 0xe) = param_2._0_2_;
    }
    puVar2 = (undefined4 *)(*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar4;
      puVar4[1] = puVar4[1] + 1;
    }
    *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar4[1] = 0xffffffff;
      (**(code **)*puVar4)(1);
    }
  }
  return puVar4;
}


