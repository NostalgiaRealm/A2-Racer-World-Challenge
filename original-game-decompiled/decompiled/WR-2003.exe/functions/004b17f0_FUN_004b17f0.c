
/* ==== FUN_004b17f0 @ 004b17f0 ==== 
 * signature: undefined FUN_004b17f0(void)
 * body: 004b17f0-004b1931
 */

void __fastcall FUN_004b17f0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  *param_1 = &PTR_FUN_00618a70;
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 0x10))
              (param_1,param_1[0x14],param_1[0x15],*(undefined1 *)(param_1[0x14] + 9));
  }
  if (*(short *)(param_1 + 0x17) != 0) {
    iVar4 = 0;
    if (*(short *)(param_1 + 0x17) != 0) {
      do {
        (**(code **)(*(int *)param_1[0x13] + 0xc))(*(undefined4 *)(param_1[0x16] + iVar4 * 4));
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x17));
    }
    FUN_0047bb80(param_1[0x16],(uint)*(ushort *)((int)param_1 + 0x5e) << 2);
    *(undefined2 *)(param_1 + 0x17) = 0;
    *(undefined2 *)((int)param_1 + 0x5e) = 0;
    param_1[0x16] = 0;
  }
  if (*(char *)(param_1 + 7) == '\0') {
    uVar3 = (uint)*(ushort *)(param_1[0x11] + 0x54);
    iVar4 = 0;
    if (uVar3 != 0) {
      piVar5 = *(int **)(param_1[0x11] + 0x50);
      do {
        if ((undefined4 *)*piVar5 == param_1) goto LAB_004b18dc;
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar4 < (int)uVar3);
    }
  }
  else {
    iVar1 = param_1[0x11];
    iVar4 = 0;
    if (*(ushort *)(iVar1 + 0x5c) != 0) {
      piVar5 = *(int **)(iVar1 + 0x58);
      do {
        if ((undefined4 *)*piVar5 == param_1) {
          FUN_0047b740(iVar4,1);
          break;
        }
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(iVar1 + 0x5c));
    }
    iVar4 = 0;
    if (*(ushort *)(iVar1 + 8) != 0) {
      piVar5 = *(int **)(iVar1 + 4);
      do {
        if ((undefined4 *)*piVar5 == param_1) goto LAB_004b18dc;
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(iVar1 + 8));
    }
  }
LAB_004b18e4:
  FUN_0047bb80(param_1[0x16],(uint)*(ushort *)((int)param_1 + 0x5e) << 2);
  *(undefined2 *)(param_1 + 0x17) = 0;
  *(undefined2 *)((int)param_1 + 0x5e) = 0;
  param_1[0x16] = 0;
  puVar2 = (undefined4 *)param_1[0x14];
  if (puVar2 != (undefined4 *)0x0) {
    piVar5 = puVar2 + 1;
    *piVar5 = *piVar5 + -1;
    if ((*piVar5 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = &PTR_FUN_00614338;
  return;
LAB_004b18dc:
  FUN_0047b740(iVar4,1);
  goto LAB_004b18e4;
}


