
/* ==== FUN_005d9d70 @ 005d9d70 ==== 
 * signature: undefined FUN_005d9d70(void)
 * body: 005d9d70-005d9e06
 */

undefined4 FUN_005d9d70(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (2 < *(ushort *)(param_1 + 2)) {
    if (*(ushort *)(param_1 + 2) == 3) {
      puVar1 = *(undefined4 **)(param_1 + 4);
      iVar2 = FUN_005d9b70(*puVar1,puVar1[1],puVar1[2]);
    }
    else {
      iVar2 = FUN_005d9720(param_1);
    }
    if (iVar2 != 0) {
      FUN_005d9e10();
      FUN_005d9f90(iVar2);
      uVar3 = FUN_005d9ff0(0);
      FUN_005d9ea0();
      return uVar3;
    }
  }
  return 0;
}


