
/* ==== FUN_00414282 @ 00414282 ==== 
 * signature: undefined4 __register FUN_00414282(undefined4 param_1, int * param_2)
 * body: 00414282-004142a9
 */

undefined4 FUN_00414282(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_2 + 0x38))(param_2,param_1);
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_2 + 0x3c))(param_2,param_1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return 0;
}


