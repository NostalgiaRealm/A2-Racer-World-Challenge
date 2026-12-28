
/* ==== FUN_004229c0 @ 004229c0 ==== 
 * signature: undefined FUN_004229c0(void)
 * body: 004229c0-00422a25
 */

int FUN_004229c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_2 + 0xc);
  do {
    iVar5 = param_1;
    iVar2 = *(int *)(iVar5 + 0xc);
    iVar4 = 0;
    while( true ) {
      if ((int)(uint)*(ushort *)(iVar5 + 0x1a) <= iVar4) {
        return iVar5;
      }
      param_1 = *(int *)(*(int *)(iVar5 + 0x1c) + iVar4 * 4);
      iVar3 = FUN_004225e0(param_1,param_2,(iVar2 - iVar1) + -1);
      if (iVar3 == 1) break;
      iVar4 = iVar4 + 1;
    }
  } while( true );
}


