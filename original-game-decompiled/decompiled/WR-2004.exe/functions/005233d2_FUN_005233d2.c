
/* ==== FUN_005233d2 @ 005233d2 ==== 
 * signature: undefined FUN_005233d2(void)
 * body: 005233d2-0052393a
 */

void __fastcall FUN_005233d2(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if (*(int *)(param_1 + 0xf4) == 1) {
    FUN_00517e2f(0,0);
    FUN_00517e2f(5,0);
    FUN_00517e2f(8,0);
    FUN_00517e2f(7,0);
    FUN_00517e2f(6,0);
    FUN_00517e2f(1,0);
    FUN_00517e2f(2,0);
    FUN_00517e2f(3,0);
    FUN_00517e2f(4,0);
    FUN_00475d20(&DAT_00657e8e);
    FUN_00517b69(0,0,local_10);
    FUN_00475e70();
    FUN_00475d20(&DAT_00657e8f);
    FUN_00517b69(1,0,local_14);
    FUN_00475e70();
    FUN_00535ae0();
    iVar2 = FUN_00533ac0();
    if (-1 < iVar2) {
      if (iVar2 < 2) {
        piVar1 = (int *)FUN_00536800(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_00536820(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_00536840(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_00535c60(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_00536410(1);
        (**(code **)(*piVar1 + 0x94))();
      }
      else if (iVar2 == 2) {
        piVar1 = (int *)FUN_00536800(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_00536820(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_00536840(1);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_00535c60(1);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_00536410(0);
        (**(code **)(*piVar1 + 0x94))();
      }
    }
  }
  else if (*(int *)(param_1 + 0xf4) == 2) {
    FUN_00517e2f(0,0);
    FUN_00517e2f(5,0);
    FUN_00517e2f(8,0);
    FUN_00517e2f(7,0);
    FUN_00517e2f(6,0);
    FUN_00517e2f(1,1);
    FUN_00517e2f(2,0);
    FUN_00517e2f(3,0);
    FUN_00517e2f(4,1);
    FUN_00517cd1(0,1,0x40b);
    FUN_00475d20(&DAT_00657e90);
    FUN_00517b69(1,0,local_18);
    FUN_00475e70();
    FUN_00535ae0();
    iVar2 = FUN_00533ac0();
    if (-1 < iVar2) {
      if (iVar2 < 2) {
        piVar1 = (int *)FUN_00536800(1);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_00536820(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_00536840(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_00535c60(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_00536410(0);
        (**(code **)(*piVar1 + 0x94))();
      }
      else if (iVar2 == 2) {
        piVar1 = (int *)FUN_00536800(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_00536820(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_00536840(1);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_00535c60(1);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_00536410(0);
        (**(code **)(*piVar1 + 0x94))();
      }
    }
  }
  else {
    FUN_00517e2f(0,0);
    FUN_00517e2f(5,0);
    FUN_00517e2f(8,0);
    FUN_00517e2f(7,0);
    FUN_00517e2f(6,0);
    FUN_00517e2f(1,0);
    FUN_00517e2f(2,0);
    FUN_00517e2f(3,0);
    FUN_00517e2f(4,0);
    FUN_00475d20(&DAT_00657e8c);
    FUN_00517b69(0,0,local_8);
    FUN_00475e70();
    FUN_00475d20(&DAT_00657e8d);
    FUN_00517b69(1,0,local_c);
    FUN_00475e70();
    piVar1 = (int *)FUN_00536800(0);
    (**(code **)(*piVar1 + 0x94))();
    piVar1 = (int *)FUN_00536820(0);
    (**(code **)(*piVar1 + 0x94))();
    piVar1 = (int *)FUN_00536840(0);
    (**(code **)(*piVar1 + 0x94))();
    piVar1 = (int *)FUN_00535c60(0);
    (**(code **)(*piVar1 + 0x94))();
    piVar1 = (int *)FUN_00536410(0);
    (**(code **)(*piVar1 + 0x94))();
  }
  return;
}


