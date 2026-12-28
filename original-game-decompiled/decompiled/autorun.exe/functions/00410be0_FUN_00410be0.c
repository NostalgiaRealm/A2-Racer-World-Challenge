
/* ==== FUN_00410be0 @ 00410be0 ==== 
 * signature: undefined __register FUN_00410be0(int * param_1, char param_2)
 * body: 00410be0-00410bef
 */

void FUN_00410be0(int *param_1,char param_2)

{
  if (param_2 != '\0') {
    (**(code **)(*param_1 + 0x74))();
    return;
  }
  (**(code **)(*param_1 + 0x70))();
  return;
}


