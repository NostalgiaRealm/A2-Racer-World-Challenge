
/* ==== FUN_00475540 @ 00475540 ==== 
 * signature: undefined FUN_00475540(void)
 * body: 00475540-00475582
 */

int __thiscall FUN_00475540(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 < *(ushort *)(*param_1 + 2)) && (*(short *)(*param_2 + 2) != 0)) {
    iVar1 = FUN_00554180(*param_1 + 6 + param_3,*param_2 + 6);
    if (iVar1 != 0) {
      return (iVar1 - *param_1) + -6;
    }
  }
  return -1;
}


