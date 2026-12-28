
/* ==== FUN_00422810 @ 00422810 ==== 
 * signature: undefined FUN_00422810(void)
 * body: 00422810-00422930
 */

undefined4 * __thiscall FUN_00422810(undefined4 *param_1,byte param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  
  *param_1 = &PTR_FUN_00615050;
  if (param_1[3] != 0) {
    FUN_00426b80(param_1[1]);
    param_1[3] = 0;
  }
  FUN_00425ee0(param_1[9]);
  iVar7 = param_1[2];
  iVar2 = *(int *)(*(int *)(param_1[9] + 0x18) + 0x14);
  if (iVar7 != 0) {
    param_1[2] = 0;
    iVar4 = *(ushort *)(iVar7 + 0x22) - 1;
    if (-1 < iVar4) {
      piVar6 = (int *)(*(int *)(iVar7 + 0x24) + iVar4 * 4);
      do {
        if ((undefined4 *)*piVar6 == param_1) break;
        iVar4 = iVar4 + -1;
        piVar6 = piVar6 + -1;
      } while (-1 < iVar4);
    }
    uVar1 = *(ushort *)(iVar7 + 0x22) - 1;
    *(ushort *)(iVar7 + 0x22) = uVar1;
    if (iVar4 < (int)(uint)uVar1) {
      do {
        *(undefined4 *)(*(int *)(iVar7 + 0x24) + iVar4 * 4) =
             *(undefined4 *)(*(int *)(iVar7 + 0x24) + 4 + iVar4 * 4);
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(iVar7 + 0x22));
    }
    do {
      if ((*(short *)(iVar7 + 0x22) != 0) || (*(short *)(iVar7 + 0x1a) != 0)) break;
      if (*(int *)(iVar7 + 0x14) == 0) {
        *(undefined4 *)(iVar2 + 0x178) = 0;
      }
      uVar5 = FUN_004253c0(iVar7);
      FUN_00424db0(iVar7,uVar5);
      iVar4 = *(int *)(iVar7 + 0x14);
      if (iVar7 != 0) {
        FUN_00422af0();
        FUN_00423dd0(iVar7);
      }
      iVar7 = iVar4;
    } while (iVar4 != 0);
  }
  puVar3 = (undefined4 *)param_1[0xb];
  if (puVar3 != param_1 + 0xc) {
    if (puVar3 != (undefined4 *)0x0) {
      FUN_00423dd0(puVar3);
      param_1[0xb] = 0;
    }
    *(undefined2 *)(param_1 + 10) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


