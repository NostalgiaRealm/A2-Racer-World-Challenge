
/* ==== FUN_004a6390 @ 004a6390 ==== 
 * signature: undefined FUN_004a6390(void)
 * body: 004a6390-004a647a
 */

int * __thiscall FUN_004a6390(size_t param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 unaff_ESI;
  int *piVar6;
  
  FUN_00475e60(param_2);
  iVar2 = thunk_FUN_00479a60(0x24);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005644b0(param_1 + 6,0);
  }
  cVar1 = (**(code **)(*piVar3 + 4))();
  if (cVar1 != '\0') {
    piVar4 = (int *)thunk_FUN_00479a60(0x14);
    piVar6 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      piVar4[1] = param_1;
      piVar4[2] = 0;
      *(undefined2 *)(piVar4 + 3) = 0;
      *(undefined2 *)((int)piVar4 + 0xe) = 0;
      piVar4[4] = 0;
      *piVar4 = (int)&PTR_FUN_0060c89c;
      piVar6 = piVar4;
    }
    (**(code **)(*piVar3 + 8))(&param_2,4);
    pvVar5 = _malloc(param_1);
    (**(code **)(*piVar3 + 8))(pvVar5,param_1);
    (**(code **)(*piVar6 + 8))(pvVar5,unaff_ESI);
    FUN_00554974(pvVar5);
    (**(code **)*piVar3)(1);
    FUN_00475e70();
    return piVar6;
  }
  (**(code **)*piVar3)(1);
  *(undefined4 *)(param_1 + 8) = 0xfffffff8;
  FUN_00475e70();
  return (int *)0x0;
}


