
/* ==== FUN_004216d2 @ 004216d2 ==== 
 * signature: undefined __register FUN_004216d2(char * param_1, int param_2)
 * body: 004216d2-004216d3
 */

void FUN_004216d2(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  char unaff_BL;
  char unaff_BH;
  byte *unaff_EDI;
  char cVar4;
  undefined2 uVar5;
  
  *unaff_EDI = *unaff_EDI & (byte)param_2;
  cVar1 = (char)param_1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  uVar5 = (undefined2)((uint)param_1 >> 0x10);
  cVar4 = (char)((uint)param_1 >> 8) + (char)((uint)(param_2 + 1) >> 8);
  pcVar2 = (char *)CONCAT22(uVar5,CONCAT11(cVar4,cVar1));
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  cVar1 = cVar1 + unaff_BL + cVar4;
  piVar3 = (int *)CONCAT22(uVar5,CONCAT11(cVar4 + (char)((uint)(param_2 + 4) >> 8),cVar1));
  *piVar3 = *piVar3 + (int)piVar3;
  *(char *)((int)piVar3 + -0x53ffbdef) = *(char *)((int)piVar3 + -0x53ffbdef) + unaff_BH;
  *(char *)((int)piVar3 + 0x400402f) =
       *(char *)((int)piVar3 + 0x400402f) + (char)(char *)(param_2 + 5);
  *(char *)((int)piVar3 + 0x7400402f) = *(char *)((int)piVar3 + 0x7400402f) + unaff_BL;
  LOCK();
  *(char *)(param_2 + 5) = cVar1;
  UNLOCK();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


