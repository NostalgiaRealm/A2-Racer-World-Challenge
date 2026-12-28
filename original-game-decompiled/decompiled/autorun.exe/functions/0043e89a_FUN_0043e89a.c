
/* ==== FUN_0043e89a @ 0043e89a ==== 
 * signature: undefined __register FUN_0043e89a(int * param_1, int param_2)
 * body: 0043e89a-0043e8c7
 */

void FUN_0043e89a(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_1 + 0xd0))();
  if (cVar1 != '\0') {
    cVar1 = FUN_0040bbec();
    if (cVar1 != '\0') {
      uVar2 = 1;
      goto LAB_0043e8bf;
    }
  }
  uVar2 = 0;
LAB_0043e8bf:
  *(undefined4 *)(param_2 + 0xc) = uVar2;
  return;
}


