
/* ==== FUN_004293d0 @ 004293d0 ==== 
 * signature: undefined __register FUN_004293d0(int param_1, char * param_2, undefined4 * param_3)
 * body: 004293d0-004293f3
 */

void FUN_004293d0(int param_1,char *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00414044(*(int *)(param_1 + 4),param_2);
  uVar2 = FUN_00402ef0(piVar1,(int)&PTR_FUN_00420d14);
  *param_3 = uVar2;
  return;
}


