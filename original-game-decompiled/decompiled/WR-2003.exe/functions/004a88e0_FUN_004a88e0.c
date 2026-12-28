
/* ==== FUN_004a88e0 @ 004a88e0 ==== 
 * signature: undefined FUN_004a88e0(void)
 * body: 004a88e0-004a89d8
 */

int * __thiscall FUN_004a88e0(size_t param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 unaff_ESI;
  
  FUN_00478090(param_2);
  iVar2 = FUN_00423d90(0x24);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00569dd0(param_1 + 6,0);
  }
  cVar1 = (**(code **)(*piVar3 + 4))();
  if (cVar1 != '\0') {
    piVar4 = (int *)FUN_00423d90(0x14);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4[1] = param_1;
      piVar4[2] = 0;
      *(undefined2 *)(piVar4 + 3) = 0;
      *(undefined2 *)((int)piVar4 + 0xe) = 0;
      piVar4[4] = 0;
      *piVar4 = (int)&PTR_FUN_0061889c;
    }
    (**(code **)(*piVar3 + 8))(&param_2,4);
    pvVar5 = _malloc(param_1);
    (**(code **)(*piVar3 + 8))(pvVar5,param_1);
    (**(code **)(*piVar4 + 8))(pvVar5,unaff_ESI);
    FUN_0055a4c4(pvVar5);
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)(1);
    }
    FUN_004780a0();
    return piVar4;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)(1);
  }
  *(undefined4 *)(param_1 + 8) = 0xfffffff8;
  FUN_004780a0();
  return (int *)0x0;
}


