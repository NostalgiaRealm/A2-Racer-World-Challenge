
/* ==== FUN_005ce4c0 @ 005ce4c0 ==== 
 * signature: undefined FUN_005ce4c0(void)
 * body: 005ce4c0-005ce557
 */

undefined4 FUN_005ce4c0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (2 < *(ushort *)(param_1 + 2)) {
    if (*(ushort *)(param_1 + 2) == 3) {
      puVar1 = *(undefined4 **)(param_1 + 4);
      iVar2 = FUN_005ce2e0(*puVar1,puVar1[1],puVar1[2]);
    }
    else {
      iVar2 = FUN_005cde40(param_1);
    }
    if (iVar2 != 0) {
      FUN_005ce560();
      FUN_005ce6e0(iVar2);
      uVar3 = FUN_005ce740(0);
      FUN_005ce5f0();
      return uVar3;
    }
  }
  return 0;
}


