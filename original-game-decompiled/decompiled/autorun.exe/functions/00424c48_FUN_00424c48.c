
/* ==== FUN_00424c48 @ 00424c48 ==== 
 * signature: undefined __register FUN_00424c48(int * param_1, char param_2)
 * body: 00424c48-00424c6f
 */

void FUN_00424c48(int *param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = FUN_00424c38(param_1);
  if ((bool)param_2 != bVar1) {
    if (param_2 == '\0') {
      FUN_00421f04((int *)0x0);
    }
    else {
      FUN_00421f04(param_1);
    }
  }
  return;
}


