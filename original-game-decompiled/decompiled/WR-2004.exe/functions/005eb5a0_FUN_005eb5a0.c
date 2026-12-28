
/* ==== FUN_005eb5a0 @ 005eb5a0 ==== 
 * signature: undefined FUN_005eb5a0(void)
 * body: 005eb5a0-005eb6b6
 */

void FUN_005eb5a0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_4;
  
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_order_vertexneighbors__order_n_006508a0,
                 *(uint *)(param_1 + 0x14) & 0xffffff);
  }
  piVar1 = (int *)(param_1 + 0xc);
  uVar2 = FUN_005d0e40(*(undefined4 *)(param_1 + 0xc));
  local_4 = FUN_005d0ea0(uVar2);
  iVar3 = FUN_005d0640(*piVar1);
  FUN_005d02c0(&local_4,iVar3);
  iVar4 = FUN_005d0e40(*piVar1);
  do {
    if (iVar4 == 0) {
      FUN_005d0910(piVar1);
      FUN_005d12d0();
      *piVar1 = local_4;
      return;
    }
    iVar4 = *piVar1;
    if (iVar4 != 0) {
      piVar6 = (int *)(iVar4 + 4);
      iVar5 = *(int *)(iVar4 + 4);
      while (iVar5 != 0) {
        piVar6 = piVar6 + 1;
        iVar4 = FUN_005d09a0(*(undefined4 *)(iVar3 + 0x3c),iVar5);
        if (iVar4 != 0) {
          FUN_005d05e0(*piVar1,iVar5);
          FUN_005d02c0(&local_4,iVar5);
          iVar3 = iVar5;
          if (iVar5 != 0) goto LAB_005eb688;
          break;
        }
        iVar5 = *piVar6;
      }
    }
    FUN_004238b0(s_qhull_internal_error__qh_order_v_00650850,*(uint *)(param_1 + 0x14) & 0xffffff,
                 *(undefined4 *)(iVar3 + 0x4c));
    FUN_005dbda0(5,iVar3,0);
    iVar5 = iVar3;
LAB_005eb688:
    iVar4 = FUN_005d0e40(*piVar1);
    iVar3 = iVar5;
  } while( true );
}


