
/* ==== FUN_0047be39 @ 0047be39 ==== 
 * signature: undefined FUN_0047be39(void)
 * body: 0047be39-0047be3c
 */

void FUN_0047be39(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  int unaff_ESI;
  
  if (in_EAX != 0) {
    *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 1;
  }
  if (*(int *)(unaff_ESI + 4) != 0) {
    piVar1 = (int *)(*(int *)(unaff_ESI + 4) + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_004f4230();
    }
  }
  *(int *)(unaff_ESI + 4) = in_EAX;
  iVar2 = *(int *)(unaff_ESI + 4);
  *param_3 = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return;
}


