
/* ==== FUN_005325dc @ 005325dc ==== 
 * signature: undefined FUN_005325dc(void)
 * body: 005325dc-00532670
 */

int FUN_005325dc(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 extraout_var;
  undefined4 uVar5;
  uint local_10;
  
  if (param_1 != 0) {
    puVar4 = &DAT_00666da8;
    FUN_0056bea0(3);
    uVar5 = extraout_var;
    iVar1 = FUN_005389a0(puVar4);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_005389a0(&DAT_00666f00);
    if (iVar1 != 0) {
      for (local_10 = 0; uVar2 = FUN_005389e0(uVar5), local_10 < uVar2; local_10 = local_10 + 1) {
        uVar3 = FUN_004cdaa0(local_10);
        iVar1 = FUN_005325dc(uVar3);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
    }
  }
  return 0;
}


