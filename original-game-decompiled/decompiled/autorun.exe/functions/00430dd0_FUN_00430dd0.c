
/* ==== FUN_00430dd0 @ 00430dd0 ==== 
 * signature: undefined __register FUN_00430dd0(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00430dd0-00430de9
 */

void FUN_00430dd0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != (char)param_1[0xd]) {
    *(char *)(param_1 + 0xd) = (char)param_2;
    FUN_00402f3c(param_1,param_2,param_3);
  }
  return;
}


