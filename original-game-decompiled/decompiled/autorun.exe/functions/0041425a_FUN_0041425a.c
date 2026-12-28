
/* ==== FUN_0041425a @ 0041425a ==== 
 * signature: undefined4 __register FUN_0041425a(undefined4 param_1, int * param_2)
 * body: 0041425a-00414281
 */

undefined4 FUN_0041425a(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_2 + 0x38))(param_2,param_1);
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_2 + 0x40))(param_2,param_1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return 0;
}


