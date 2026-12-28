
/* ==== FUN_0040d2ad @ 0040d2ad ==== 
 * signature: undefined __register FUN_0040d2ad(int * param_1, undefined4 * param_2, LPCSTR param_3)
 * body: 0040d2ad-0040d2af
 */

void FUN_0040d2ad(int *param_1,undefined4 *param_2,LPCSTR param_3)

{
  char cVar1;
  
  cVar1 = **(char **)*param_2;
  if (cVar1 == '\x05') {
    FUN_0040d17c(param_1,param_2,(undefined4 *)param_3);
    return;
  }
  if (cVar1 == '\n') {
    FUN_0040d1c4(param_1,(int)param_2,(undefined4 *)param_3);
    return;
  }
  if (cVar1 == '\v') {
    FUN_0040d258(param_1,(int)param_2,param_3);
  }
  return;
}


