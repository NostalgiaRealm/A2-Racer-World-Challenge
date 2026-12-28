
/* ==== FUN_00434f79 @ 00434f79 ==== 
 * signature: undefined __register FUN_00434f79(int * param_1, undefined4 param_2, undefined4 param_3, char param_4)
 * body: 00434f79-00434f7b
 */

void FUN_00434f79(int *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((param_4 != '\0') && ((param_1[10] != 0 || (param_1[0x18] != 0)))) {
    FUN_00433194(param_1);
  }
  if ((int *)param_1[0x16] == (int *)0x0) {
    piVar1 = (int *)param_1[1];
    uVar2 = FUN_00402ed8(piVar1,(int)&PTR_FUN_00431da4);
    if ((char)uVar2 != '\0') {
      FUN_00436b10(piVar1);
    }
  }
  else {
    FUN_00434f7c((int *)param_1[0x16],param_1,param_3,'\0');
  }
  return;
}


