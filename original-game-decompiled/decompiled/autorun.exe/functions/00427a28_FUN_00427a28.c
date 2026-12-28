
/* ==== FUN_00427a28 @ 00427a28 ==== 
 * signature: undefined __register FUN_00427a28(int param_1, int param_2)
 * body: 00427a28-00427a63
 */

void FUN_00427a28(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x134);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = puVar1[2];
  }
  if (param_2 < iVar2) {
    FUN_0040f19c(puVar1,param_2);
  }
  else {
    FUN_0040f19c(*(undefined4 **)(param_1 + 0x180),param_2 - iVar2);
  }
  return;
}


