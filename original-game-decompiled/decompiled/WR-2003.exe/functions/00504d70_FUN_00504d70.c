
/* ==== FUN_00504d70 @ 00504d70 ==== 
 * signature: undefined FUN_00504d70(void)
 * body: 00504d70-00504da7;00504db3-00504dfa
 */

void __thiscall FUN_00504d70(int *param_1,undefined4 param_2)

{
  int **ppiVar1;
  int *piStack_8;
  
  piStack_8 = param_1;
  switch(param_2) {
  case 0:
    ppiVar1 = &piStack_8;
    (**(code **)(*param_1 + 0x24))(&piStack_8,0);
    FUN_005049d0(ppiVar1);
    return;
  case 1:
    ppiVar1 = &piStack_8;
    (**(code **)(*param_1 + 0x28))(&piStack_8,1);
    FUN_005049d0(ppiVar1);
    return;
  case 2:
    ppiVar1 = &piStack_8;
    (**(code **)(*param_1 + 0x2c))(&piStack_8,2);
    FUN_005049d0(ppiVar1);
    return;
  case 3:
    ppiVar1 = &piStack_8;
    (**(code **)(*param_1 + 0x30))(&piStack_8,3);
    FUN_005049d0(ppiVar1);
    return;
  case 4:
    ppiVar1 = &piStack_8;
    (**(code **)(*param_1 + 0x34))(&piStack_8,4);
    FUN_005049d0(ppiVar1);
  }
  return;
}


