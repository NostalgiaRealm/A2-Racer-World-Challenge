
/* ==== FUN_00446038 @ 00446038 ==== 
 * signature: undefined __register FUN_00446038(uint * param_1)
 * body: 00446038-00446056
 */

void FUN_00446038(uint *param_1)

{
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  (**(code **)(*param_1 + 4))();
  return;
}


