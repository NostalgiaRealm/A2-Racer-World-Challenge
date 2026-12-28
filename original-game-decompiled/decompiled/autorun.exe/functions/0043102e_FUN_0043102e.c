
/* ==== FUN_0043102e @ 0043102e ==== 
 * signature: undefined __register FUN_0043102e(int param_1, int * param_2)
 * body: 0043102e-0043102f
 */

void FUN_0043102e(int param_1,int *param_2)

{
  bool bVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  
  FUN_00413eb8(param_1,param_2);
  pcVar3 = FUN_0043139c;
  pcVar2 = FUN_00431424;
  iVar4 = param_1;
  bVar1 = FUN_00430fd4();
  (**(code **)(*param_2 + 8))(param_2,"Bitmap",bVar1,pcVar2,param_1,pcVar3,iVar4);
  return;
}


