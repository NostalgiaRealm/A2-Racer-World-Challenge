
/* ==== FUN_00478cb0 @ 00478cb0 ==== 
 * signature: undefined FUN_00478cb0(void)
 * body: 00478cb0-00478d52
 */

undefined4 * __thiscall FUN_00478cb0(undefined4 *param_1,byte param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  iVar2 = param_1[2];
  *param_1 = &PTR_FUN_006178a8;
  if (iVar2 != 0) {
    iVar4 = 0;
    if (*(ushort *)(iVar2 + 0x18) != 0) {
      piVar6 = *(int **)(iVar2 + 0x14);
      do {
        if ((undefined4 *)*piVar6 == param_1) {
          *(undefined4 *)((*(int **)(iVar2 + 0x14))[iVar4] + 8) = 0;
          uVar1 = *(ushort *)(iVar2 + 0x18);
          iVar3 = *(int *)(iVar2 + 0x14);
          puVar7 = (undefined4 *)(iVar3 + iVar4 * 4);
          for (puVar5 = (undefined4 *)(iVar3 + 4 + iVar4 * 4);
              puVar5 != (undefined4 *)(iVar3 + (uint)uVar1 * 4); puVar5 = puVar5 + 1) {
            *puVar7 = *puVar5;
            puVar7 = puVar7 + 1;
          }
          *(short *)(iVar2 + 0x18) = *(short *)(iVar2 + 0x18) + -1;
          break;
        }
        iVar4 = iVar4 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(iVar2 + 0x18));
    }
  }
  FUN_00478d60();
  if ((param_2 & 1) != 0) {
    FUN_0047bb80(param_1,0x20);
  }
  return param_1;
}


