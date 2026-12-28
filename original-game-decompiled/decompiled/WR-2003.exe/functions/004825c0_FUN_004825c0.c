
/* ==== FUN_004825c0 @ 004825c0 ==== 
 * signature: undefined FUN_004825c0(void)
 * body: 004825c0-004826ac
 */

undefined4 * __thiscall FUN_004825c0(int param_1,undefined4 *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar1 = *(ushort *)(param_1 + 0xe4);
  iVar3 = 0;
  if (uVar1 != 0) {
    do {
      iVar2 = __strcmpi((char *)(*param_3 + 6),
                        (char *)(*(int *)(*(int *)(*(int *)(param_1 + 0xe0) + iVar3 * 4) + 8) + 6));
      if (iVar2 == 0) {
        puVar4 = *(undefined4 **)(*(int *)(param_1 + 0xe0) + iVar3 * 4);
        if (puVar4 == (undefined4 *)0x0) goto LAB_00482619;
        puVar4[1] = puVar4[1] + 1;
        goto LAB_00482615;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)uVar1);
  }
  puVar4 = (undefined4 *)0x0;
LAB_00482615:
  if (puVar4 == (undefined4 *)0x0) {
LAB_00482619:
    FUN_00477f50(s_deffont_006404a0);
    uVar1 = *(ushort *)(param_1 + 0xe4);
    iVar3 = 0;
    if (uVar1 != 0) {
      do {
        iVar2 = __strcmpi((char *)((int)param_3 + 6),
                          (char *)(*(int *)(*(int *)(*(int *)(param_1 + 0xe0) + iVar3 * 4) + 8) + 6)
                         );
        if (iVar2 == 0) {
          puVar4 = *(undefined4 **)(*(int *)(param_1 + 0xe0) + iVar3 * 4);
          if (puVar4 != (undefined4 *)0x0) {
            puVar4[1] = puVar4[1] + 1;
          }
          goto LAB_00482673;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)uVar1);
    }
    puVar4 = (undefined4 *)0x0;
LAB_00482673:
    FUN_004780a0();
  }
  *param_2 = puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    iVar3 = puVar4[1];
    puVar4[1] = iVar3 + 1;
    puVar4[1] = iVar3;
    if (iVar3 == 0) {
      puVar4[1] = 0xffffffff;
      (**(code **)*puVar4)(1);
    }
  }
  return param_2;
}


