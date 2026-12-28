
/* ==== FUN_00422060 @ 00422060 ==== 
 * signature: undefined FUN_00422060(void)
 * body: 00422060-00422182
 */

undefined4 * __thiscall FUN_00422060(undefined4 *param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  int *piVar6;
  int iVar7;
  
  *param_1 = &PTR_FUN_00609058;
  if (param_1[3] != 0) {
    FUN_004262a0(param_1[1]);
    param_1[3] = 0;
  }
  FUN_00425680(param_1[9]);
  iVar7 = param_1[2];
  iVar1 = *(int *)(*(int *)(param_1[9] + 0x18) + 0x14);
  if (iVar7 != 0) {
    param_1[2] = 0;
    iVar3 = *(ushort *)(iVar7 + 0x22) - 1;
    if (-1 < iVar3) {
      piVar6 = (int *)(*(int *)(iVar7 + 0x24) + iVar3 * 4);
      do {
        if ((undefined4 *)*piVar6 == param_1) break;
        iVar3 = iVar3 + -1;
        piVar6 = piVar6 + -1;
      } while (-1 < iVar3);
    }
    uVar5 = *(ushort *)(iVar7 + 0x22) - 1;
    *(ushort *)(iVar7 + 0x22) = uVar5;
    if (iVar3 < (int)(uint)uVar5) {
      do {
        *(undefined4 *)(*(int *)(iVar7 + 0x24) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(iVar7 + 0x24) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(ushort *)(iVar7 + 0x22));
    }
    do {
      if ((*(short *)(iVar7 + 0x22) != 0) || (*(short *)(iVar7 + 0x1a) != 0)) break;
      if (*(int *)(iVar7 + 0x14) == 0) {
        *(undefined4 *)(iVar1 + 0x178) = 0;
      }
      uVar4 = FUN_00424bb0(iVar7);
      FUN_004245b0(iVar7,uVar4);
      iVar3 = *(int *)(iVar7 + 0x14);
      FUN_00422350();
      thunk_FUN_00479b20(iVar7);
      iVar7 = iVar3;
    } while (iVar3 != 0);
  }
  puVar2 = (undefined4 *)param_1[0xb];
  if (puVar2 != param_1 + 0xc) {
    if (puVar2 != (undefined4 *)0x0) {
      thunk_FUN_00479b20(puVar2);
      param_1[0xb] = 0;
    }
    *(undefined2 *)(param_1 + 10) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


