
/* ==== FUN_0047be3d @ 0047be3d ==== 
 * signature: undefined FUN_0047be3d(void)
 * body: 0047be3d-0047be6e
 */

/* WARNING: Removing unreachable block (ram,0x0047be43) */

void FUN_0047be3d(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 4) != 0) {
    piVar1 = (int *)(*(int *)(unaff_ESI + 4) + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_004f4230();
    }
  }
  *(undefined4 *)(unaff_ESI + 4) = 0;
  iVar2 = *(int *)(unaff_ESI + 4);
  *param_3 = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return;
}


