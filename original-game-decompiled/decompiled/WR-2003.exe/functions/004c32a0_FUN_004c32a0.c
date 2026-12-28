
/* ==== FUN_004c32a0 @ 004c32a0 ==== 
 * signature: undefined FUN_004c32a0(void)
 * body: 004c32a0-004c33a1
 */

int * FUN_004c32a0(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort uVar4;
  ushort *puVar5;
  int *piVar6;
  ushort *puVar7;
  uint uVar8;
  int *piVar9;
  
  if (param_1 == param_2) {
    return param_3;
  }
  puVar7 = (ushort *)(param_1 + 2);
  puVar5 = (ushort *)(param_3 + 2);
  piVar6 = param_1;
  do {
    piVar9 = param_3;
    if (puVar5 != (ushort *)0x8) {
      *(char *)param_3 = (char)*piVar6;
      iVar3 = *piVar6;
      *param_3 = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      puVar5[-0xffffffff00000002] = 0;
      puVar5[-0xffffffff00000001] = 0;
      *puVar5 = 0;
      puVar5[1] = 0;
      uVar4 = *puVar7;
      uVar8 = (uint)uVar4;
      if (uVar8 != 0) {
        iVar3 = FUN_0047baf0(uVar8 * 8,&param_1);
        if ((iVar3 != 0) && (param_1 != (int *)(uVar8 * 8))) {
          uVar4 = (ushort)((uint)param_1 >> 3);
        }
        *(int *)(puVar5 + -2) = iVar3;
        puVar5[1] = uVar4;
        FUN_004b7870(*(int *)(puVar7 + -2),*(int *)(puVar7 + -2) + (uint)*puVar7 * 8,iVar3);
        *puVar5 = *puVar7;
        piVar9 = param_3;
      }
    }
    param_3 = *(int **)(puVar7 + -2);
    FUN_0047bb80(param_3,(uint)puVar7[1] << 3);
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[-0xffffffff00000002] = 0;
    puVar7[-0xffffffff00000001] = 0;
    puVar2 = (undefined4 *)*piVar6;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    param_3 = piVar9 + 3;
    piVar6 = piVar6 + 3;
    puVar5 = puVar5 + 6;
    puVar7 = puVar7 + 6;
  } while (piVar6 != param_2);
  return param_3;
}


