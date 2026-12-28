
/* ==== FUN_00602ca0 @ 00602ca0 ==== 
 * signature: undefined FUN_00602ca0(void)
 * body: 00602ca0-00602e3c
 */

undefined4 FUN_00602ca0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_4;
  
  local_4 = 0;
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_remove_extravertices__test_f__006628c0,
                 *(undefined4 *)(param_1 + 0x4c));
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x34) + 4);
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xfeffffff;
      iVar1 = *piVar2;
    }
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x38) + 4);
    piVar2 = (int *)*puVar3;
    while (piVar2 != (int *)0x0) {
      puVar3 = puVar3 + 1;
      if (*piVar2 != 0) {
        piVar2 = (int *)(*piVar2 + 4);
        iVar1 = *piVar2;
        while (iVar1 != 0) {
          piVar2 = piVar2 + 1;
          *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 0x1000000;
          iVar1 = *piVar2;
        }
      }
      piVar2 = (int *)*puVar3;
    }
  }
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 4);
    piVar2 = (int *)(iVar1 + 4);
    if (iVar4 != 0) {
      do {
        piVar5 = piVar2 + 1;
        if ((*(uint *)(iVar4 + 0x14) & 0x1000000) == 0) {
          DAT_006683f0 = DAT_006683f0 + 1;
          local_4 = 1;
          FUN_005dc0d0(*(undefined4 *)(param_1 + 0x34),iVar4);
          FUN_005dbf30(*(undefined4 *)(iVar4 + 0xc),param_1);
          iVar1 = FUN_005dc790(*(undefined4 *)(iVar4 + 0xc));
          piVar5 = piVar2;
          if (iVar1 == 0) {
            *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) | 0x8000000;
            FUN_005dbc20(&DAT_00667e58,iVar4);
            DAT_006683f8 = DAT_006683f8 + 1;
            if (1 < DAT_006675d0) {
              FUN_005592e1(DAT_00667d54,s_qh_remove_extravertices__v_d_del_0066287c,
                           *(uint *)(iVar4 + 0x14) & 0xffffff);
            }
          }
          else if (2 < DAT_006675d0) {
            FUN_005592e1(DAT_00667d54,s_qh_remove_extravertices__v_d_rem_00662830,
                         *(uint *)(iVar4 + 0x14) & 0xffffff,*(undefined4 *)(param_1 + 0x4c));
          }
        }
        iVar4 = *piVar5;
        piVar2 = piVar5;
      } while (iVar4 != 0);
      return local_4;
    }
  }
  return 0;
}


