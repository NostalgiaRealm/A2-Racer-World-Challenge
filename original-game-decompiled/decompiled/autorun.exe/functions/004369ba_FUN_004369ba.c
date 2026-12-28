
/* ==== FUN_004369ba @ 004369ba ==== 
 * signature: undefined __register FUN_004369ba(int * param_1, char param_2)
 * body: 004369ba-004369c9
 */

void FUN_004369ba(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x35)) {
    *(char *)((int)param_1 + 0x35) = param_2;
    FUN_004369cc(param_1);
  }
  return;
}


