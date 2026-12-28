
/* ==== FUN_0052d953 @ 0052d953 ==== 
 * signature: undefined FUN_0052d953(void)
 * body: 0052d953-0052d9e7
 */

int FUN_0052d953(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 extraout_var;
  undefined4 uVar5;
  uint local_10;
  
  if (param_1 != 0) {
    puVar4 = &DAT_00658750;
    FUN_00566750(3);
    uVar5 = extraout_var;
    iVar1 = FUN_00533c80(puVar4);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_00533c80(&DAT_00658890);
    if (iVar1 != 0) {
      for (local_10 = 0; uVar2 = FUN_00533cc0(uVar5), local_10 < uVar2; local_10 = local_10 + 1) {
        uVar3 = FUN_004c9cb0(local_10);
        iVar1 = FUN_0052d953(uVar3);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
    }
  }
  return 0;
}


