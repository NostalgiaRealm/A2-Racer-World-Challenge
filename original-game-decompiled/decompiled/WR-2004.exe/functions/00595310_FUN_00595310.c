
/* ==== FUN_00595310 @ 00595310 ==== 
 * signature: undefined FUN_00595310(void)
 * body: 00595310-005954a0
 */

void __fastcall FUN_00595310(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puStack_4;
  
  iVar4 = 0;
  *param_1 = &PTR_FUN_006136dc;
  puStack_4 = param_1;
  if ((undefined4 *)param_1[0x12] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x12])(1);
  }
  if ((undefined4 *)param_1[0x13] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x13])(1);
  }
  uVar5 = 0;
  if (param_1[0x17] != 0) {
    do {
      puStack_4 = (undefined4 *)0x0;
      FUN_004595c0(&puStack_4);
      FUN_0048ba30();
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[0x17]);
  }
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  thunk_FUN_00479b20(param_1[7]);
  thunk_FUN_00479b20(param_1[0xb]);
  uVar5 = 0;
  param_1[0x22] = &PTR_FUN_006136e8;
  if (param_1[0x24] != 0) {
    iVar3 = param_1[0x25];
    do {
      iVar6 = *(int *)(iVar3 + uVar5 * 4);
      if (iVar6 != iVar4) {
        do {
          *(undefined4 *)(iVar3 + uVar5 * 4) = *(undefined4 *)(iVar6 + 8);
          (**(code **)(param_1[0x22] + 0x10))(iVar6);
          FUN_00479a20(iVar6,0xc);
          iVar3 = param_1[0x25];
          iVar4 = *(int *)(iVar3 + uVar5 * 4);
          iVar6 = iVar4;
        } while (iVar4 != 0);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[0x24]);
  }
  param_1[0x23] = iVar4;
  thunk_FUN_00479b20(param_1[0x25]);
  if (param_1[0x1e] != iVar4) {
    FUN_00479a20(param_1[0x1e],param_1[0x1f] << 2);
  }
  if (param_1[0x1a] != iVar4) {
    FUN_00479a20(param_1[0x1a],param_1[0x1b] * 4);
  }
  iVar4 = param_1[0x15];
  iVar3 = param_1[0x16];
  param_1[0x14] = &PTR_FUN_00613700;
  if (iVar4 != 0) {
    iVar6 = 0;
    if (0 < iVar3) {
      do {
        puVar2 = *(undefined4 **)(iVar4 + iVar6 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          piVar1 = puVar2 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)*puVar2)(1);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
    }
    FUN_00479a20(iVar4,iVar3 * 4);
  }
  iVar4 = param_1[0xe];
  param_1[0xc] = &PTR_FUN_00613700;
  iVar3 = param_1[0xd];
  if (iVar3 != 0) {
    iVar6 = 0;
    if (0 < iVar4) {
      do {
        puVar2 = *(undefined4 **)(iVar3 + iVar6 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          piVar1 = puVar2 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)*puVar2)(1);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar4);
    }
    FUN_00479a20(iVar3,iVar4 * 4);
  }
  return;
}


