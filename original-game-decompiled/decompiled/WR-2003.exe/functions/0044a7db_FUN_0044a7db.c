
/* ==== FUN_0044a7db @ 0044a7db ==== 
 * signature: undefined FUN_0044a7db(void)
 * body: 0044a7db-0044a7df
 */

void FUN_0044a7db(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 in_EAX;
  char *pcVar2;
  
  cVar1 = (char)in_EAX + 'D';
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  if (param_3 != 0) {
    param_2 = param_2 + 0x14;
    do {
      (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(param_2 + -0x14,4);
      FUN_005921b0(param_1);
      FUN_005921b0(param_1);
      FUN_005921b0(param_1);
      param_2 = param_2 + 0x44;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


