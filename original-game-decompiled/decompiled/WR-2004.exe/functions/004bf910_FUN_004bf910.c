
/* ==== FUN_004bf910 @ 004bf910 ==== 
 * signature: undefined FUN_004bf910(void)
 * body: 004bf910-004bfa04
 */

int * FUN_004bf910(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  int *piVar7;
  ushort *puVar8;
  ushort *puVar9;
  
  if (param_1 == param_2) {
    return param_3;
  }
  puVar8 = (ushort *)(param_1 + 2);
  puVar9 = (ushort *)(param_3 + 2);
  piVar7 = param_1;
  do {
    if (param_3 != (int *)0x0) {
      *(char *)param_3 = (char)*piVar7;
      iVar4 = *piVar7;
      *param_3 = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      puVar9[-0xffffffff00000002] = 0;
      puVar9[-0xffffffff00000001] = 0;
      *puVar9 = 0;
      puVar9[1] = 0;
      uVar5 = *puVar8;
      uVar6 = (uint)uVar5;
      if (uVar6 != 0) {
        iVar4 = FUN_00479990(uVar6 * 8,&param_1);
        if ((iVar4 != 0) && (param_1 != (int *)(uVar6 * 8))) {
          uVar5 = (ushort)((uint)param_1 >> 3);
        }
        *(int *)(puVar9 + -2) = iVar4;
        puVar9[1] = uVar5;
        FUN_004bf8e0(*(int *)(puVar8 + -2),*(int *)(puVar8 + -2) + (uint)*puVar8 * 8,iVar4);
        *puVar9 = *puVar8;
      }
    }
    piVar3 = param_3;
    FUN_00479a20(*(undefined4 *)(puVar8 + -2),(uint)puVar8[1] << 3);
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[-0xffffffff00000002] = 0;
    puVar8[-0xffffffff00000001] = 0;
    puVar2 = (undefined4 *)*piVar7;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    param_3 = piVar3 + 3;
    piVar7 = piVar7 + 3;
    puVar9 = puVar9 + 6;
    puVar8 = puVar8 + 6;
  } while (piVar7 != param_2);
  return param_3;
}


