
/* ==== FUN_00500260 @ 00500260 ==== 
 * signature: undefined FUN_00500260(void)
 * body: 00500260-005002ea
 */

void __thiscall FUN_00500260(int *param_1,undefined4 param_2)

{
  int **ppiVar1;
  int *piStack_8;
  
  piStack_8 = param_1;
  switch(param_2) {
  case 0:
    ppiVar1 = &piStack_8;
    (**(code **)(*param_1 + 0x24))(&piStack_8,0);
    FUN_004fff00(ppiVar1);
    return;
  case 1:
    ppiVar1 = &piStack_8;
    (**(code **)(*param_1 + 0x28))(&piStack_8,1);
    FUN_004fff00(ppiVar1);
    return;
  case 2:
    ppiVar1 = &piStack_8;
    (**(code **)(*param_1 + 0x2c))(&piStack_8,2);
    FUN_004fff00(ppiVar1);
    return;
  case 3:
    ppiVar1 = &piStack_8;
    (**(code **)(*param_1 + 0x30))(&piStack_8,3);
    FUN_004fff00(ppiVar1);
    return;
  case 4:
    ppiVar1 = &piStack_8;
    (**(code **)(*param_1 + 0x34))(&piStack_8,4);
    FUN_004fff00(ppiVar1);
  }
  return;
}


