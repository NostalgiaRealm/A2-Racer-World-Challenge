
/* ==== FUN_004776e0 @ 004776e0 ==== 
 * signature: undefined FUN_004776e0(void)
 * body: 004776e0-00477724
 */

int __thiscall FUN_004776e0(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 < *(ushort *)(*param_1 + 2)) && (*(short *)(*param_2 + 2) != 0)) {
    iVar1 = FUN_00559cd0(*param_1 + 6 + param_3,*param_2 + 6);
    if (iVar1 != 0) {
      return (iVar1 - *param_1) + -6;
    }
  }
  return -1;
}


