
/* ==== FUN_005f6c20 @ 005f6c20 ==== 
 * signature: undefined FUN_005f6c20(void)
 * body: 005f6c20-005f6dbc
 */

undefined4 FUN_005f6c20(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_4;
  
  local_4 = 0;
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_remove_extravertices__test_f__006543f4,
                 *(undefined4 *)(param_1 + 0x4c));
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    piVar4 = (int *)(*(int *)(param_1 + 0x34) + 4);
    iVar1 = *piVar4;
    while (iVar1 != 0) {
      piVar4 = piVar4 + 1;
      *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xfeffffff;
      iVar1 = *piVar4;
    }
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x38) + 4);
    piVar4 = (int *)*puVar2;
    while (piVar4 != (int *)0x0) {
      puVar2 = puVar2 + 1;
      if (*piVar4 != 0) {
        piVar4 = (int *)(*piVar4 + 4);
        iVar1 = *piVar4;
        while (iVar1 != 0) {
          piVar4 = piVar4 + 1;
          *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 0x1000000;
          iVar1 = *piVar4;
        }
      }
      piVar4 = (int *)*puVar2;
    }
  }
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 4);
    piVar4 = (int *)(iVar1 + 4);
    if (iVar3 != 0) {
      do {
        piVar5 = piVar4 + 1;
        if ((*(byte *)(iVar3 + 0x17) & 1) == 0) {
          DAT_00659d38 = DAT_00659d38 + 1;
          local_4 = 1;
          FUN_005d0770(*(undefined4 *)(param_1 + 0x34),iVar3);
          FUN_005d05e0(*(undefined4 *)(iVar3 + 0xc),param_1);
          iVar1 = FUN_005d0e40(*(undefined4 *)(iVar3 + 0xc));
          piVar5 = piVar4;
          if (iVar1 == 0) {
            *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) | 0x8000000;
            FUN_005d02c0(&DAT_006597a0,iVar3);
            DAT_00659d40 = DAT_00659d40 + 1;
            if (1 < DAT_00658f18) {
              FUN_00553791(DAT_0065969c,s_qh_remove_extravertices__v_d_del_006543b0,
                           *(uint *)(iVar3 + 0x14) & 0xffffff);
            }
          }
          else if (2 < DAT_00658f18) {
            FUN_00553791(DAT_0065969c,s_qh_remove_extravertices__v_d_rem_00654360,
                         *(uint *)(iVar3 + 0x14) & 0xffffff,*(undefined4 *)(param_1 + 0x4c));
          }
        }
        iVar3 = *piVar5;
        piVar4 = piVar5;
      } while (iVar3 != 0);
      return local_4;
    }
  }
  return 0;
}


