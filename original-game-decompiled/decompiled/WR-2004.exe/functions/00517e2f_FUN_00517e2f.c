
/* ==== FUN_00517e2f @ 00517e2f ==== 
 * signature: undefined FUN_00517e2f(void)
 * body: 00517e2f-00517fec
 */

void FUN_00517e2f(undefined4 param_1,undefined1 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = FUN_00533bf0();
  FUN_005388e0(uVar2);
  cVar1 = FUN_005381e0();
  if (cVar1 != '\0') {
    switch(param_1) {
    case 0:
      FUN_00538910(param_2);
      piVar3 = (int *)FUN_00533b30();
      (**(code **)(*piVar3 + 0x94))();
      break;
    case 1:
      FUN_00538910(param_2);
      piVar3 = (int *)FUN_00536de0();
      (**(code **)(*piVar3 + 0x94))();
      break;
    case 2:
      FUN_00538910(param_2);
      piVar3 = (int *)FUN_00536d80();
      (**(code **)(*piVar3 + 0x94))();
      break;
    case 3:
      FUN_00538910(param_2);
      piVar3 = (int *)FUN_00536da0();
      (**(code **)(*piVar3 + 0x94))();
      break;
    case 4:
      FUN_00538910(param_2);
      piVar3 = (int *)FUN_00536dc0();
      (**(code **)(*piVar3 + 0x94))();
      break;
    case 5:
      FUN_00538910(param_2);
      piVar3 = (int *)FUN_00533b70();
      (**(code **)(*piVar3 + 0x94))();
      break;
    case 6:
      FUN_00538910(param_2);
      piVar3 = (int *)FUN_00533b90();
      (**(code **)(*piVar3 + 0x94))();
      break;
    case 7:
      FUN_00538910(param_2);
      piVar3 = (int *)FUN_00533bb0();
      (**(code **)(*piVar3 + 0x94))();
      break;
    case 8:
      FUN_00538910(param_2);
      piVar3 = (int *)FUN_00533bd0();
      (**(code **)(*piVar3 + 0x94))();
    }
  }
  FUN_00538d00();
  return;
}


