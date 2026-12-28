
/* ==== FUN_00414094 @ 00414094 ==== 
 * signature: undefined __register FUN_00414094(int * param_1, uint * param_2)
 * body: 00414094-0041411e
 */

void FUN_00414094(int *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  bool bVar3;
  uint *local_14;
  undefined1 local_10;
  
  bVar3 = &stack0x00000000 == (undefined1 *)0x14;
  FUN_00403d78((uint *)param_1[2],param_2);
  if (!bVar3) {
    if (param_2 != (uint *)0x0) {
      uVar2 = FUN_00407d38((char *)param_2);
      if ((char)uVar2 == '\0') {
        local_10 = 0xb;
        local_14 = param_2;
        uVar2 = FUN_0040ab60((int)&DAT_0040da0c,'\x01',(undefined4 *)PTR_PTR_00449c00,0,&local_14);
        FUN_004034b8(uVar2);
      }
    }
    piVar1 = (int *)param_1[1];
    if (piVar1 == (int *)0x0) {
      (**(code **)(*param_1 + 0x20))(param_1,0,param_1[2],param_2);
    }
    else {
      (**(code **)(*piVar1 + 0x20))(piVar1,param_1,param_1[2],param_2);
    }
    FUN_00414214((int)param_1,'\0');
    FUN_00414120((int)param_1,param_2);
    FUN_00414214((int)param_1,'\x01');
  }
  return;
}


