
/* ==== FUN_00517b69 @ 00517b69 ==== 
 * signature: undefined FUN_00517b69(void)
 * body: 00517b69-00517cd0
 */

void FUN_00517b69(int param_1,undefined1 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  uVar2 = FUN_00533b50();
  FUN_005388e0(uVar2);
  cVar1 = FUN_005381e0();
  if (cVar1 != '\0') {
    if (param_1 == 0) {
      FUN_00538910(param_2);
      piVar4 = (int *)FUN_00536dc0();
      (**(code **)(*piVar4 + 0x94))();
      uVar2 = FUN_004a6880();
      FUN_00538910(uVar2);
      uVar2 = FUN_00537b70();
      FUN_00517146(uVar2);
    }
    else if (param_1 == 1) {
      thunk_FUN_00480530();
      FUN_005335c0();
      iVar3 = FUN_00533b10();
      if (iVar3 == 2) {
        FUN_00538910(0);
        piVar4 = (int *)FUN_00536de0();
        (**(code **)(*piVar4 + 0x94))();
        FUN_00538910(param_2);
        piVar4 = (int *)FUN_00533b30();
        (**(code **)(*piVar4 + 0x94))();
      }
      else {
        FUN_00538910(param_2);
        piVar4 = (int *)FUN_00536de0();
        (**(code **)(*piVar4 + 0x94))();
        FUN_00538910(0);
        piVar4 = (int *)FUN_00533b30();
        (**(code **)(*piVar4 + 0x94))();
      }
      uVar2 = FUN_004a6880();
      FUN_00538910(uVar2);
      uVar2 = FUN_00537bd0();
      FUN_00517146(uVar2);
    }
  }
  FUN_00538d00();
  return;
}


