
/* ==== FUN_0043c318 @ 0043c318 ==== 
 * signature: undefined4 __register FUN_0043c318(int * param_1)
 * body: 0043c318-0043c342
 */

undefined4 FUN_0043c318(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1[0x24] == 0) {
    iVar1 = (**(code **)(*param_1 + 0x54))();
    iVar2 = FUN_00402ca8(param_1);
    if (iVar1 == iVar2) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


