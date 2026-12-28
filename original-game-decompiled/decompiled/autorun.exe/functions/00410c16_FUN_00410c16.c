
/* ==== FUN_00410c16 @ 00410c16 ==== 
 * signature: undefined __register FUN_00410c16(int * param_1, undefined * param_2)
 * body: 00410c16-00410c17
 */

void FUN_00410c16(int *param_1,undefined *param_2)

{
  if (((char)param_1[6] == '\0') && (1 < param_1[4])) {
    (**(code **)(*param_1 + 0x74))();
    FUN_00410b14((int)param_1,0,param_1[4] - 1,param_2);
    (**(code **)(*param_1 + 0x70))();
  }
  return;
}


