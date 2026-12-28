
/* ==== FUN_0044808c @ 0044808c ==== 
 * signature: int __register FUN_0044808c(int * param_1, char param_2, int param_3)
 * body: 0044808c-004480bd;004480f0-004480f0
 */

/* WARNING: Unable to track spacebase fully for stack */

int FUN_0044808c(int *param_1,char param_2,int param_3)

{
  char *pcVar1;
  code *pcVar2;
  char cVar4;
  int iVar3;
  int unaff_EBX;
  
  *param_1 = *param_1 - (int)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  pcVar1 = (char *)((int)&stack0x00000000 * 2 + -0x38);
  *pcVar1 = *pcVar1 + '`';
  cVar4 = (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(unaff_EBX + 0x6b8c0040 + param_1[1] * 2);
  *pcVar1 = *pcVar1 + cVar4;
  iVar3 = CONCAT22((short)((uint)&stack0x00000002 >> 0x10),
                   CONCAT11((char)((uint)&stack0x00000002 >> 8) + cVar4,(char)&stack0x00000002)) + 2
  ;
  cVar4 = (char)((uint)iVar3 >> 8) + param_2;
  iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),CONCAT11(cVar4,(char)iVar3));
  if (param_3 == 1 || cVar4 == '\0') {
    pcVar1 = (char *)(iVar3 + 0x6bf40041);
    *pcVar1 = *pcVar1 + cVar4;
    iVar3 = iVar3 + 1;
    return *(int *)CONCAT22((short)((uint)iVar3 >> 0x10),
                            CONCAT11((char)((uint)iVar3 >> 8) + (char)iVar3,(char)iVar3)) * -4;
  }
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}


