
/* ==== FUN_004d36f0 @ 004d36f0 ==== 
 * signature: undefined FUN_004d36f0(void)
 * body: 004d36f0-004d389f
 */

void __thiscall FUN_004d36f0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  if ((char)param_1[0x31] == '\0') {
    FUN_004d38d0(param_2);
    iVar2 = *(int *)(param_1[10] + 0x94);
    if ((iVar2 == 0) || (*(char *)(param_1[10] + 0x40) == '\0')) {
      iVar2 = 0;
    }
    else if ((iVar2 == 2) && (cVar1 = FUN_004d2ec0(param_2), cVar1 == '\0')) {
      iVar2 = 3;
    }
    else {
      cVar1 = FUN_004d2ec0(param_2);
      if (cVar1 == '\0') {
        cVar1 = FUN_004d2ee0(param_2);
        iVar2 = (-(uint)(cVar1 != '\0') & 3) + 1;
      }
      else {
        iVar2 = 2;
      }
    }
    param_1[0x29] = iVar2;
    switch(iVar2) {
    case 0:
      (**(code **)(*param_1 + 0x44))(param_2);
      break;
    case 1:
      (**(code **)(*param_1 + 0x48))(param_2);
      break;
    case 2:
      (**(code **)(*param_1 + 0x4c))(param_2);
      break;
    case 3:
      (**(code **)(*param_1 + 0x50))(param_2);
      break;
    case 4:
      (**(code **)(*param_1 + 0x54))(param_2);
    }
  }
  else {
    iVar2 = param_1[0x28];
    if (iVar2 != 0) {
      (**(code **)(**(int **)(iVar2 + 0xc) + 8))(0);
      (**(code **)(**(int **)(iVar2 + 0xc) + 0xc))(0);
      (**(code **)(**(int **)(iVar2 + 0xc) + 0x10))(0);
      (**(code **)(**(int **)(iVar2 + 0xc) + 0x14))(0);
      (**(code **)(**(int **)(iVar2 + 0xc) + 0x1c))(0);
      (**(code **)(**(int **)(iVar2 + 0xc) + 0x20))(0x3f800000);
      (**(code **)(**(int **)(iVar2 + 0xc) + 0x24))(1);
      (**(code **)(**(int **)(iVar2 + 0xc) + 0x28))(0);
      (**(code **)(**(int **)(iVar2 + 0xc) + 0x30))(0);
      (**(code **)(**(int **)(param_1[0x28] + 0xc) + 8))(0);
      if (ABS(*(float *)(*(int *)(param_1[0x28] + 8) + 0x208)) <= 0.1) {
        cVar1 = FUN_004d38c0();
        if (cVar1 == '\0') {
          (**(code **)(**(int **)(param_1[0x28] + 0xc) + 0x14))(0x3f800000);
        }
      }
      else {
        (**(code **)(**(int **)(param_1[0x28] + 0xc) + 0x30))(1);
      }
    }
  }
  (**(code **)(**(int **)(param_1[0x28] + 0xc) + 4))(param_2);
  if ((param_1[0x27] != 0) && (*(int *)(param_1[0x27] + 8) != 0)) {
    FUN_0049ddd0(param_2);
  }
  return;
}


