
/* ==== FUN_00423160 @ 00423160 ==== 
 * signature: undefined FUN_00423160(void)
 * body: 00423160-004231af
 */

int FUN_00423160(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  do {
    iVar5 = param_1;
    iVar1 = *(int *)(iVar5 + 0xc);
    iVar2 = *(int *)(param_2 + 0xc);
    iVar4 = 0;
    while( true ) {
      if ((int)(uint)*(ushort *)(iVar5 + 0x1a) <= iVar4) {
        return iVar5;
      }
      param_1 = *(int *)(*(int *)(iVar5 + 0x1c) + iVar4 * 4);
      iVar3 = FUN_00422d80(param_1,param_2,(iVar1 - iVar2) + -1);
      if (iVar3 == 1) break;
      iVar4 = iVar4 + 1;
    }
  } while( true );
}


