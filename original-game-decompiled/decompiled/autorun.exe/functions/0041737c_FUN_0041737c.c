
/* ==== FUN_0041737c @ 0041737c ==== 
 * signature: undefined __register FUN_0041737c(int * param_1, POINT * param_2, int param_3)
 * body: 0041737c-004173af
 */

void FUN_0041737c(int *param_1,POINT *param_2,int param_3)

{
  (**(code **)(*param_1 + 0x10))();
  FUN_004176f0(param_1,0xd);
  Polyline((HDC)param_1[1],param_2,param_3 + 1);
  (**(code **)(*param_1 + 0xc))();
  return;
}


